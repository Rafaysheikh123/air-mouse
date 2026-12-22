/*
  AIR MOUSE - PART 1 (finger ring, one push button)
  Seeed Studio XIAO ESP32C3 + MPU6050 + push button

  FIRST TIME: teach it the directions
    This runs by itself the first time and is saved after that.
    Open Serial Monitor (115200) and follow the steps:
      1. Hold still
      2. Tip your fingertip UP and hold it there
      3. Come back, then swing your fingertip RIGHT and hold it there
    To redo it: hold the button while you press RESET.
    If up/down and left/right are swapped, change ROTATE_90 below.

  Wiring
    MPU6050  VCC -> 3V3   GND -> GND   SDA -> D4   SCL -> D5
    Button   one leg -> D1, diagonal leg -> GND
    Power    USB-C cable

  Button controls
    1 tap     left click
    2 taps    right click
    3 taps    scroll mode ON / OFF
    4 taps    recalibrate (hold still)
    hold 5 s  pause / resume

  Library: NimBLE-Arduino 2.x     Board: XIAO_ESP32C3
  https://github.com/Rafaysheikh123/air-mouse
*/

#include <NimBLEDevice.h>
#include <NimBLEHIDDevice.h>
#include <Wire.h>
#include <Preferences.h>

// ================== SETTINGS (tune these) ==================
const char* DEVICE_NAME = "Air Mouse";
const int BUTTON_PIN = D1;              // pressed = LOW (internal pull-up)

float SENSITIVITY  = 0.008;  // cursor speed (higher = faster)
float SCROLL_SENS  = 0.0012; // scroll speed
int   DEAD_ZONE    = 200;    // ignore small shakes / leftover drift
float SMOOTHING    = 0.5;    // 0..1, lower = smoother but laggier

bool  INVERT_X      = false; // extra flip, only if setup got it wrong
bool  INVERT_Y      = false;
bool  INVERT_SCROLL = false;

// Fixes "up moves right, right moves down": rotates the cursor 90 degrees.
// up->up, down->down, right->right, left->left. Set false if you re-run
// the axis setup and everything is turned sideways again.
bool  ROTATE_90     = true;

const unsigned long HOLD_MS         = 5000; // hold time for pause/resume
const unsigned long TAP_GAP         = 500;  // max gap between taps (ms)
const unsigned long IDLE_MS         = 30000;
const unsigned long CLICK_FREEZE_MS = 200;  // cursor freeze around clicks
const unsigned long DEBOUNCE_MS     = 25;

const int  STILL_RANGE = 120;               // auto re-zero: max wobble
const unsigned long STILL_MS = 1000;        // auto re-zero: still for 1 s
bool DEBUG = false;                         // true = print sensor values
// ===========================================================

const uint8_t MPU = 0x68;
Preferences prefs;

// Axis mapping (learned by setup): which gyro axis (0=X,1=Y,2=Z) and sign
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

void sendReport(uint8_t buttons, int8_t x, int8_t y, int8_t wheel) {
  if (!isConnected()) return;
  uint8_t r[4] = { buttons, (uint8_t)x, (uint8_t)y, (uint8_t)wheel };
  inputReport->setValue(r, sizeof(r));
  inputReport->notify();
}

void click(uint8_t button) {
  sendReport(button, 0, 0, 0);
  delay(15);
  sendReport(0, 0, 0, 0);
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
float off[3] = {0, 0, 0};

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

bool axisSetup() {
  Serial.println("\n===== AXIS SETUP =====");
  Serial.println("Wear the ring, palm facing DOWN, hand relaxed.");
  delay(1500);
  countdown("Step 1: hold completely STILL");
  calibrate();

  float ang[3];
  const float MIN_TURN = 600;   // about 10 degrees

  // Step 2: up/down
  for (int tryN = 0; tryN < 3; tryN++) {
    countdown("Step 2: tip your fingertip UP (about 30 deg) and HOLD it there");
    recordTurn(ang);
    vAxis = biggest(ang, -1);
    if (fabs(ang[vAxis]) > MIN_TURN) break;
    Serial.println("  Didn't feel enough movement, let's try again.");
    vAxis = -1;
  }
  if (vAxis < 0) return false;
  vSign = ang[vAxis] > 0 ? -1 : 1;              // UP must give negative Y
  Serial.printf("  Up/down = gyro %s axis\n", AXN[vAxis]);

  // Step 3: left/right
  hAxis = -1;
  for (int tryN = 0; tryN < 3; tryN++) {
    countdown("Step 3: bring finger back to normal, then swing fingertip RIGHT (about 30 deg) and HOLD");
    recordTurn(ang);
    hAxis = biggest(ang, vAxis);
    if (fabs(ang[hAxis]) > MIN_TURN) break;
    Serial.println("  Didn't feel enough movement, let's try again.");
    hAxis = -1;
  }
  if (hAxis < 0) return false;
  hSign = ang[hAxis] > 0 ? 1 : -1;              // RIGHT must give positive X
  Serial.printf("  Left/right = gyro %s axis\n", AXN[hAxis]);

  prefs.begin("airmouse", false);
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
  prefs.begin("airmouse", true);
  bool ok = prefs.getBool("ok", false);
  if (ok) {
    hAxis = prefs.getInt("hA", 2); hSign = prefs.getInt("hS", -1);
    vAxis = prefs.getInt("vA", 0); vSign = prefs.getInt("vS", -1);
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

// ---------- Button (debounced) ----------
bool rawLast = false, stableState = false;
unsigned long rawChange = 0;

bool buttonPressed() {
  bool raw = (digitalRead(BUTTON_PIN) == LOW);
  unsigned long now = millis();
  if (raw != rawLast) { rawLast = raw; rawChange = now; }
  if (now - rawChange >= DEBOUNCE_MS) stableState = raw;
  return stableState;
}

// ---------- State ----------
bool active = true, scrollMode = false, idle = false;
unsigned long lastMove = 0;
bool lastBtn = false, holdDone = false;
unsigned long pressStart = 0, lastRelease = 0;
int taps = 0;
float accX = 0, accY = 0, accS = 0, fx = 0, fy = 0;

void handleTaps(int n) {
  if (!active) return;
  if (n == 1)      { click(1); Serial.println("Left click"); }
  else if (n == 2) { click(2); Serial.println("Right click"); }
  else if (n == 3) { scrollMode = !scrollMode; accS = 0;
                     Serial.println(scrollMode ? "Scroll ON" : "Scroll OFF"); }
  else             { calibrate(); accX = accY = accS = fx = fy = 0; resetStill(millis()); }
}

void setup() {
  Serial.begin(115200);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  delay(1500);                         // time to open Serial Monitor

  Wire.begin(D4, D5);
  Wire.setClock(400000);
  mpuWake();
  mpuWrite(0x1B, 0x08);                // gyro ±500 °/s
  mpuWrite(0x1A, 0x03);                // low-pass filter
  delay(100);

  bool forceSetup = (digitalRead(BUTTON_PIN) == LOW);   // button held at boot
  if (forceSetup || !loadAxes()) {
    while (!axisSetup()) Serial.println("Setup failed, starting again...");
  } else {
    Serial.printf("Axes loaded: left/right = %s, up/down = %s\n", AXN[hAxis], AXN[vAxis]);
  }

  calibrate();
  resetStill(millis());
  startBLE();
  Serial.println("Air Mouse ready - pair it from Bluetooth settings");
  lastMove = millis();
}

void loop() {
  unsigned long now = millis();
  bool t = buttonPressed();

  // ----- Button logic -----
  if (t && !lastBtn) { pressStart = now; holdDone = false; }
  if (t && !holdDone && now - pressStart >= HOLD_MS) {
    active = !active; holdDone = true; taps = 0;
    if (active) { mpuWake(); calibrate(); resetStill(millis()); lastMove = now; idle = false; }
    else        { mpuSleep(); scrollMode = false; }
    Serial.println(active ? "Resumed" : "Paused");
  }
  if (!t && lastBtn && !holdDone && now - pressStart > 30) { taps++; lastRelease = now; }
  if (taps > 0 && !t && now - lastRelease > TAP_GAP) { handleTaps(taps); taps = 0; }
  lastBtn = t;

  // ----- Movement -----
  if (active && isConnected()) {
    int16_t g[3];
    if (readGyro(g)) {
      if (autoRecalibrate(g[hAxis], g[vAxis], now)) { accX = accY = accS = fx = fy = 0; }

      float x = hSign * (g[hAxis] - off[hAxis]);
      float y = vSign * (g[vAxis] - off[vAxis]);
      if (INVERT_X) x = -x;
      if (INVERT_Y) y = -y;
      if (ROTATE_90) { float tx = x; x = y; y = -tx; }
      if (fabs(x) < DEAD_ZONE) x = 0;
      if (fabs(y) < DEAD_ZONE) y = 0;

      fx += SMOOTHING * (x - fx);
      fy += SMOOTHING * (y - fy);
      if (x == 0 && fabs(fx) < 1) fx = 0;
      if (y == 0 && fabs(fy) < 1) fy = 0;
      x = fx; y = fy;

      if (t || taps > 0 || now - lastRelease < CLICK_FREEZE_MS) {   // click freeze
        x = y = fx = fy = accX = accY = 0;
      }

      if (DEBUG) {
        static unsigned long lastDbg = 0;
        if (now - lastDbg > 300) { lastDbg = now;
          Serial.printf("gx=%6d gy=%6d gz=%6d  x=%7.0f y=%7.0f\n", g[0], g[1], g[2], x, y); }
      }

      if (x != 0 || y != 0) { lastMove = now; idle = false; }

      if (scrollMode) {
        accS += (INVERT_SCROLL ? y : -y) * SCROLL_SENS;
        int ds = constrain((int)accS, -5, 5);
        accS -= ds;
        if (ds != 0) sendReport(0, 0, 0, ds);
      } else {
        accX += x * SENSITIVITY;
        accY += y * SENSITIVITY;
        int dx = constrain((int)accX, -127, 127);
        int dy = constrain((int)accY, -127, 127);
        accX -= dx; accY -= dy;
        if (dx != 0 || dy != 0) sendReport(0, dx, dy, 0);
      }
    }
    if (!idle && now - lastMove > IDLE_MS) idle = true;
  }

  delay((idle || !active) ? 50 : 10);
}
