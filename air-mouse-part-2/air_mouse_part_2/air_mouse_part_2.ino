/*
  AIR MOUSE - PART 2 (two touch pads, battery, no cable)
  Seeed Studio XIAO ESP32C3 + MPU6050 + 2x TTP223 touch pad

  FIRST TIME: teach it the directions
    Hold Pad A, press RESET, and keep holding Pad A for 3 seconds.
    Then follow the steps in Serial Monitor (115200). It is saved after
    that, even when the power is off.
    If up/down and left/right are swapped, change ROTATE_90 below.

  Wiring
    Power chain   ESP32 3V3 -> Pad A VCC -> Pad B VCC -> MPU6050 VCC
    Ground chain  ESP32 GND -> Pad A GND -> Pad B GND -> MPU6050 GND
    Pad A I/O -> D1     Pad B I/O -> D2
    MPU SDA   -> D4     MPU SCL   -> D5
    Battery + -> BAT+   Battery - -> BAT-  (pads under the XIAO)

  Controls
    Pad A          left button   (touch = press, let go = release)
    Pad B          right button  (touch = press, let go = release)
    Tap            clean click, small hand shakes are ignored
    Drag / scroll  touch the window or scroll bar with Pad A, keep
                   holding, then move
    TURN OFF       hold both pads for 3 seconds
    TURN ON        hold both pads for 3 seconds
    AUTO OFF       after 90 seconds without movement or touch

  Library: NimBLE-Arduino 2.x     Board: XIAO_ESP32C3
  https://github.com/Rafaysheikh123/air-mouse
*/

#include <NimBLEDevice.h>
#include <NimBLEHIDDevice.h>
#include <Wire.h>
#include <Preferences.h>
#include "esp_sleep.h"
#include "esp_idf_version.h"

// ================== SETTINGS (tune these) ==================
const char* DEVICE_NAME = "Air Mouse";
const int  PAD_A = D1;                  // left button
const int  PAD_B = D2;                  // right button
const bool TOUCH_ACTIVE_HIGH = true;    // false only if you soldered the
                                        // small "A" jumper on the modules

float SENSITIVITY  = 0.008;  // cursor speed (higher = faster)
int   DEAD_ZONE    = 200;    // ignore small shakes / leftover drift
float SMOOTHING    = 0.5;    // 0..1, lower = smoother but laggier

bool  INVERT_X      = false; // extra flip, only if setup got it wrong
bool  INVERT_Y      = false;

bool  ROTATE_90     = false; // true if up/down and left/right are swapped

// Used only if you haven't done the first-time setup on this board:
// true  = reuse the directions saved by Part 1, if this board ran it before
// false = sensor lies flat, chip up, Y arrow pointing forward
const bool SAME_AS_BEFORE = true;

const unsigned long POWER_HOLD_MS   = 3000;  // both pads held = off / on
const unsigned long AUTO_OFF_MS     = 90000; // turn off after 90 s without use
const unsigned long IDLE_MS         = 30000;
const unsigned long BOTH_WAIT_MS    = 70;    // time allowed to touch both pads
const unsigned long CLICK_FREEZE_MS = 250;   // cursor stays still after a click

// While a pad is touched the cursor is locked, so a tap is always a clean
// click. It unlocks for dragging only after BOTH of these:
const unsigned long DRAG_HOLD_MS = 300;      // 1) held at least this long
const float DRAG_START = 25;                 // 2) then moved this far (pixels)
                                             //    higher = harder to start a drag
const unsigned long DEBOUNCE_MS     = 15;

const int  STILL_RANGE = 120;               // auto re-zero: max wobble
const unsigned long STILL_MS = 1000;        // auto re-zero: still for 1 s
bool DEBUG = false;                         // true = print sensor values

// ---------- Touch pads (debounced) ----------
struct Pad {
  int pin;
  bool raw = false, down = false, wasDown = false;
  bool sent = false;                  // button press already sent to the Mac
  unsigned long changed = 0, since = 0;
  Pad(int p) : pin(p) {}
  void begin() { pinMode(pin, TOUCH_ACTIVE_HIGH ? INPUT_PULLDOWN : INPUT_PULLUP); }
  bool read()  { return digitalRead(pin) == (TOUCH_ACTIVE_HIGH ? HIGH : LOW); }
  void update(unsigned long now) {
    wasDown = down;
    bool r = read();
    if (r != raw) { raw = r; changed = now; }
    if (now - changed >= DEBOUNCE_MS) down = raw;
    if (down && !wasDown) since = now;
  }
  bool pressed()  { return down && !wasDown; }
  bool released() { return !down && wasDown; }
};
Pad padA(PAD_A), padB(PAD_B);
// ===========================================================

const uint8_t MPU = 0x68;
Preferences prefs;

// Axis mapping (learned by setup): which gyro axis (0=X,1=Y,2=Z) and sign
// These defaults suit a flat sensor, chip up, Y arrow forward.
int hAxis = 2, hSign = -1;   // left/right
int vAxis = 0, vSign = -1;   // up/down
const char* AXN[3] = {"X", "Y", "Z"};

// ---------- BLE HID mouse ----------
NimBLEServer*         server;
NimBLEHIDDevice*      hid;
NimBLECharacteristic* inputReport;

static const uint8_t REPORT_MAP[] = {
  0x05, 0x01, 0x09, 0x02, 0xA1, 0x01, 0x85, 0x01,
  0x09, 0x01, 0xA1, 0x00,
  0x05, 0x09, 0x19, 0x01, 0x29, 0x03, 0x15, 0x00, 0x25, 0x01,
  0x95, 0x03, 0x75, 0x01, 0x81, 0x02,
  0x95, 0x01, 0x75, 0x05, 0x81, 0x03,
  0x05, 0x01, 0x09, 0x30, 0x09, 0x31, 0x09, 0x38,
  0x15, 0x81, 0x25, 0x7F, 0x75, 0x08, 0x95, 0x03, 0x81, 0x06,
  0xC0, 0xC0
};

bool isConnected() { return server && server->getConnectedCount() > 0; }

uint8_t heldButtons = 0;               // 1 = left, 2 = right

void sendReport(uint8_t buttons, int8_t x, int8_t y, int8_t wheel) {
  if (!isConnected()) return;
  uint8_t r[4] = { buttons, (uint8_t)x, (uint8_t)y, (uint8_t)wheel };
  inputReport->setValue(r, sizeof(r));
  inputReport->notify();
}

void startBLE() {
  NimBLEDevice::init(DEVICE_NAME);
  NimBLEDevice::setSecurityAuth(true, false, true);

  server = NimBLEDevice::createServer();
  server->advertiseOnDisconnect(true);

  hid = new NimBLEHIDDevice(server);
  inputReport = hid->getInputReport(1);
  hid->setManufacturer("Rafay");
  hid->setPnp(0x02, 0xE502, 0xA111, 0x0210);
  hid->setHidInfo(0x00, 0x01);
  hid->setReportMap((uint8_t*)REPORT_MAP, sizeof(REPORT_MAP));
  hid->setBatteryLevel(100);
  server->start();

  NimBLEAdvertising* adv = NimBLEDevice::getAdvertising();
  adv->setAppearance(HID_MOUSE);
  adv->addServiceUUID(hid->getHidService()->getUUID());
  adv->setName(DEVICE_NAME);
  adv->start();
}

// ---------- MPU6050 ----------
RTC_DATA_ATTR float off[3] = {0, 0, 0};   // kept during sleep

void mpuWrite(uint8_t reg, uint8_t val) {
  Wire.beginTransmission(MPU);
  Wire.write(reg);
  Wire.write(val);
  Wire.endTransmission();
}

bool readGyro(int16_t g[3]) {
  Wire.beginTransmission(MPU);
  Wire.write(0x43);
  if (Wire.endTransmission(false) != 0) return false;
  if (Wire.requestFrom((uint16_t)MPU, (size_t)6, true) != 6) return false;
  uint8_t b[6];
  for (int i = 0; i < 6; i++) b[i] = Wire.read();
  for (int i = 0; i < 3; i++) g[i] = (int16_t)((b[2 * i] << 8) | b[2 * i + 1]);
  return true;
}

void mpuWake()  { mpuWrite(0x6B, 0x00); delay(50); }
void mpuSleep() { mpuWrite(0x6B, 0x40); }

void calibrate() {
  Serial.println("Calibrating... keep still");
  for (int attempt = 0; attempt < 5; attempt++) {
    long sum[3] = {0, 0, 0};
    int16_t mn[3] = {32767, 32767, 32767}, mx[3] = {-32768, -32768, -32768};
    int n = 0;
    int16_t g[3];
    for (int i = 0; i < 200; i++) {
      if (readGyro(g)) {
        for (int a = 0; a < 3; a++) { sum[a] += g[a]; mn[a] = min(mn[a], g[a]); mx[a] = max(mx[a], g[a]); }
        n++;
      }
      delay(5);
    }
    if (n == 0) { Serial.println("Sensor not responding! Check wiring."); return; }
    for (int a = 0; a < 3; a++) off[a] = (float)sum[a] / n;
    if (mx[0] - mn[0] < 400 && mx[1] - mn[1] < 400 && mx[2] - mn[2] < 400) {
      Serial.println("Calibrated");
      return;
    }
    Serial.println("Moved during calibration, retrying...");
  }
  Serial.println("Calibrated (sensor was not fully still)");
}

// ---------- Axis setup wizard ----------
// Records rotation for 2.5 s and returns the total turn on each axis
void recordTurn(float ang[3]) {
  ang[0] = ang[1] = ang[2] = 0;
  int16_t g[3];
  unsigned long start = millis();
  while (millis() - start < 2500) {
    if (readGyro(g)) for (int a = 0; a < 3; a++) ang[a] += (g[a] - off[a]) * 0.01f;
    delay(10);
  }
}

void countdown(const char* msg) {
  Serial.println(msg);
  for (int i = 3; i > 0; i--) { Serial.printf("  %d...\n", i); delay(1000); }
  Serial.println("  GO!");
}

int biggest(float ang[3], int skip) {
  int best = -1;
  for (int a = 0; a < 3; a++) {
    if (a == skip) continue;
    if (best < 0 || fabs(ang[a]) > fabs(ang[best])) best = a;
  }
  return best;
}

// True if one axis clearly turned more than the others
bool clearTurn(float ang[3], int axis, int skip) {
  for (int a = 0; a < 3; a++)
    if (a != axis && a != skip && fabs(ang[a]) * 1.4f > fabs(ang[axis])) return false;
  return true;
}

bool axisSetup() {
  Serial.println("\n===== AXIS SETUP =====");
  Serial.println("Hold the air mouse the way you will use it.");
  delay(1500);
  countdown("Step 1: hold completely STILL");
  calibrate();

  float ang[3];
  const float MIN_TURN = 600;   // about 10 degrees

  // Step 2: up/down
  for (int tryN = 0; tryN < 3; tryN++) {
    countdown("Step 2: tip the front UP (about 30 deg) and HOLD it there");
    recordTurn(ang);
    vAxis = biggest(ang, -1);
    if (fabs(ang[vAxis]) > MIN_TURN && clearTurn(ang, vAxis, -1)) break;
    Serial.println("  That movement wasn't clear, let's try again.");
    vAxis = -1;
  }
  if (vAxis < 0) return false;
  vSign = ang[vAxis] > 0 ? -1 : 1;              // UP must give negative Y
  Serial.printf("  Up/down = gyro %s axis\n", AXN[vAxis]);

  // Step 3: left/right
  hAxis = -1;
  for (int tryN = 0; tryN < 3; tryN++) {
    countdown("Step 3: bring it back to normal, then swing front RIGHT (about 30 deg) and HOLD");
    recordTurn(ang);
    hAxis = biggest(ang, vAxis);
    if (fabs(ang[hAxis]) > MIN_TURN && clearTurn(ang, hAxis, vAxis)) break;
    Serial.println("  That movement wasn't clear, let's try again.");
    hAxis = -1;
  }
  if (hAxis < 0) return false;
  hSign = ang[hAxis] > 0 ? 1 : -1;              // RIGHT must give positive X
  Serial.printf("  Left/right = gyro %s axis\n", AXN[hAxis]);

  prefs.begin("airmouse3", false);
  prefs.putInt("hA", hAxis); prefs.putInt("hS", hSign);
  prefs.putInt("vA", vAxis); prefs.putInt("vS", vSign);
  prefs.putBool("ok", true);
  prefs.end();
  Serial.println("Saved! Bring your hand back to normal.");
  Serial.println("======================\n");
  delay(1500);
  return true;
}

bool loadAxes() {
  prefs.begin("airmouse3", true);
  bool ok = prefs.getBool("ok", false);
  if (ok) {
    hAxis = prefs.getInt("hA", 2); hSign = prefs.getInt("hS", -1);
    vAxis = prefs.getInt("vA", 0); vSign = prefs.getInt("vS", -1);
  }
  prefs.end();
  return ok;
}

// Reads the directions saved by the earlier version (Part 1),
// including the 90 degree correction that made it move the right way.
bool loadOldAxes() {
  prefs.begin("airmouse", true);
  bool ok = prefs.getBool("ok", false);
  if (ok) {
    int h = prefs.getInt("hA", 2), hs = prefs.getInt("hS", -1);
    int v = prefs.getInt("vA", 0), vs = prefs.getInt("vS", -1);
    hAxis = v; hSign = vs;
    vAxis = h; vSign = -hs;
  }
  prefs.end();
  return ok;
}

// ---------- Auto-recalibration while running ----------
long stillSumH = 0, stillSumV = 0;
int  stillCount = 0;
int16_t sMinH, sMaxH, sMinV, sMaxV;
unsigned long stillStart = 0;

void resetStill(unsigned long now) {
  stillSumH = stillSumV = 0; stillCount = 0;
  sMinH = sMinV = 32767; sMaxH = sMaxV = -32768;
  stillStart = now;
}

bool autoRecalibrate(int16_t h, int16_t v, unsigned long now) {
  sMinH = min(sMinH, h); sMaxH = max(sMaxH, h);
  sMinV = min(sMinV, v); sMaxV = max(sMaxV, v);
  stillSumH += h; stillSumV += v; stillCount++;
  if (sMaxH - sMinH > STILL_RANGE || sMaxV - sMinV > STILL_RANGE) { resetStill(now); return false; }
  if (now - stillStart >= STILL_MS && stillCount > 20) {
    off[hAxis] = (float)stillSumH / stillCount;
    off[vAxis] = (float)stillSumV / stillCount;
    resetStill(now);
    return true;
  }
  return false;
}

// ---------- Power off (deep sleep) ----------
RTC_DATA_ATTR bool turnedOff = false;    // remembered during deep sleep

void turnOff() {
  turnedOff = true;
  Serial.println("Turning OFF");
  Serial.flush();
  while (padA.read() || padB.read()) delay(10);   // wait until pads are free
  delay(150);
  mpuSleep();
  uint64_t pins = (1ULL << PAD_A) | (1ULL << PAD_B);
#if ESP_IDF_VERSION_MAJOR >= 6
  esp_sleep_enable_gpio_wakeup_on_hp_periph_powerdown(pins,
      TOUCH_ACTIVE_HIGH ? ESP_GPIO_WAKEUP_GPIO_HIGH : ESP_GPIO_WAKEUP_GPIO_LOW);
#else
  esp_deep_sleep_enable_gpio_wakeup(pins,
      TOUCH_ACTIVE_HIGH ? ESP_GPIO_WAKEUP_GPIO_HIGH : ESP_GPIO_WAKEUP_GPIO_LOW);
#endif
  esp_deep_sleep_start();                // the chip restarts when touched
}

// After a touch while OFF: turns on only if both pads stay held.
bool waitForPowerHold() {
  unsigned long start = millis(), lastBoth = start;
  while (millis() - lastBoth < 800) {        // let go or only one pad: give up
    if (padA.read() && padB.read()) {
      lastBoth = millis();
      if (lastBoth - start >= POWER_HOLD_MS - 300) return true;  // 300 = start-up
    }
    delay(5);
  }
  return false;
}

// ---------- State ----------
bool idle = false;
bool combo = false;                    // both pads touched together
unsigned long comboStart = 0, lastChange = 0, lastMove = 0;
float accX = 0, accY = 0, fx = 0, fy = 0;
bool dragging = false;                 // held and moved on purpose
float dragX = 0, dragY = 0;            // movement while still locked

void clearMotion() { accX = accY = fx = fy = 0; }

void setButton(Pad& p, uint8_t bit, bool press) {
  p.sent = press;
  if (press) heldButtons |= bit; else heldButtons &= ~bit;
  sendReport(heldButtons, 0, 0, 0);
  lastChange = millis();
  clearMotion();
  Serial.printf("%s %s\n", bit == 1 ? "Left" : "Right", press ? "down" : "up");
}

void handlePad(Pad& p, uint8_t bit, unsigned long now) {
  // The press is sent after a very short wait, so touching both pads to
  // turn off doesn't click anything.
  if (p.down && !p.sent && now - p.since >= BOTH_WAIT_MS) setButton(p, bit, true);
  if (p.released()) {
    if (!p.sent) { setButton(p, bit, true); delay(20); }   // very quick tap
    setButton(p, bit, false);
  }
}

void handlePads(unsigned long now) {
  padA.update(now);
  padB.update(now);

  if (!combo && padA.down && padB.down) {
    combo = true;
    comboStart = now;
    if (padA.sent) setButton(padA, 1, false);
    if (padB.sent) setButton(padB, 2, false);
  }
  if (combo) {
    if (padA.down && padB.down) {
      if (now - comboStart >= POWER_HOLD_MS) turnOff();
    } else {
      comboStart = now;                         // must hold both without a break
    }
    if (!padA.down && !padB.down) { combo = false; lastChange = now; }
    return;
  }
  handlePad(padA, 1, now);
  handlePad(padB, 2, now);
}

void setup() {
  Serial.begin(115200);
  padA.begin();
  padB.begin();

  bool woke = esp_sleep_get_wakeup_cause() == ESP_SLEEP_WAKEUP_GPIO;
  if (woke && turnedOff && !waitForPowerHold()) turnOff();
  turnedOff = false;
  if (!woke) delay(1500);               // time to open Serial Monitor

  Wire.begin(D4, D5);                   // SDA, SCL
  Wire.setClock(400000);
  mpuWake();
  mpuWrite(0x1B, 0x08);                 // gyro +-500 deg/s
  mpuWrite(0x1A, 0x03);                 // low-pass filter
  delay(100);

  if (!woke && padA.read() && !padB.read()) {   // Pad A held during reset
    while (!axisSetup()) Serial.println("Setup failed, starting again...");
  } else if (loadAxes()) {
    Serial.println("Using your saved axis setup");
  } else if (SAME_AS_BEFORE && loadOldAxes()) {
    Serial.println("Using the same orientation as before");
  } else {
    Serial.println("Using standard axes (flat, chip up, Y arrow forward)");
  }

  if (!woke) calibrate();               // after off, the saved zero is reused
  else Serial.println("Turned ON");
  resetStill(millis());
  startBLE();
  Serial.println("Air Mouse ready - pair it from Bluetooth settings");

  // Ignore the touch that woke it, so it isn't taken as a click
  unsigned long t0 = millis();
  while ((padA.read() || padB.read()) && millis() - t0 < 15000) delay(10);
  lastMove = millis();
}

void loop() {
  handlePads(millis());
  unsigned long now = millis();

  if (isConnected()) {
    int16_t g[3];
    if (readGyro(g)) {
      if (autoRecalibrate(g[hAxis], g[vAxis], now)) clearMotion();

      float x = hSign * (g[hAxis] - off[hAxis]);
      float y = vSign * (g[vAxis] - off[vAxis]);
      if (ROTATE_90) { float tx = x; x = y; y = -tx; }
      if (INVERT_X) x = -x;
      if (INVERT_Y) y = -y;
      if (fabs(x) < DEAD_ZONE) x = 0;
      if (fabs(y) < DEAD_ZONE) y = 0;

      fx += SMOOTHING * (x - fx);
      fy += SMOOTHING * (y - fy);
      if (x == 0 && fabs(fx) < 1) fx = 0;
      if (y == 0 && fabs(fy) < 1) fy = 0;

      // Tap = click only: the cursor is locked while a pad is touched.
      // Hold, then move clearly = drag.
      if (padA.down || padB.down) {
        Pad& p = padA.down ? padA : padB;
        if (combo) { dragging = false; dragX = dragY = 0; }
        if (!dragging) {
          if (!combo && p.sent && now - p.since >= DRAG_HOLD_MS) {
            dragX = dragX * 0.95 + fx * SENSITIVITY;   // trembling fades out
            dragY = dragY * 0.95 + fy * SENSITIVITY;
            if (sqrtf(dragX * dragX + dragY * dragY) >= DRAG_START) {
              dragging = true;
              Serial.println("Dragging");
            }
          }
          if (dragging) accX = accY = 0;        // start smoothly, no jump
          else if (combo || !p.sent || now - p.since < DRAG_HOLD_MS) clearMotion();
        }
      } else {
        dragging = false;
        dragX = dragY = 0;
        if (combo || padA.raw || padB.raw ||         // finger just landed
            now - lastChange < CLICK_FREEZE_MS) clearMotion();
      }
      bool locked = (padA.down || padB.down) && !dragging;

      if (DEBUG) {
        static unsigned long lastDbg = 0;
        if (now - lastDbg > 300) {
          lastDbg = now;
          Serial.printf("gx=%6d gy=%6d gz=%6d  x=%7.0f y=%7.0f  A=%d B=%d\n",
                        g[0], g[1], g[2], fx, fy, padA.down, padB.down);
        }
      }

      if (fx != 0 || fy != 0) { lastMove = now; idle = false; }

      if (locked) {
        accX = accY = 0;
      } else {
        accX += fx * SENSITIVITY;
        accY += fy * SENSITIVITY;
      }
      int dx = constrain((int)accX, -127, 127);
      int dy = constrain((int)accY, -127, 127);
      accX -= dx;
      accY -= dy;
      if (dx != 0 || dy != 0) sendReport(heldButtons, dx, dy, 0);
    }
    if (now - lastMove > IDLE_MS) idle = true;
  }
  if (padA.down || padB.down) { idle = false; lastMove = now; }
  if (millis() - lastMove > AUTO_OFF_MS) turnOff();

  delay(idle ? 20 : 10);
}
