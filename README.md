<div align="center">

# Air Mouse

**A Bluetooth mouse you move through the air. Tilt your hand and the cursor follows.**

Built with a Seeed Studio XIAO ESP32C3 and an MPU6050 motion sensor.

[![Board](https://img.shields.io/badge/board-XIAO%20ESP32C3-e5322b)](https://wiki.seeedstudio.com/XIAO_ESP32C3_Getting_Started/)
[![Arduino](https://img.shields.io/badge/code-Arduino-00878F)](https://www.arduino.cc/)
[![Bluetooth](https://img.shields.io/badge/Bluetooth-LE%20mouse-0082FC)](#how-it-works)
[![License: MIT](https://img.shields.io/badge/license-MIT-lightgrey)](LICENSE)

<table>
<tr>
<th align="center"><a href="air-mouse-part-1">Part 1: the ring</a></th>
<th align="center"><a href="air-mouse-part-2">Part 2: touch pads and battery</a></th>
</tr>
<tr>
<td align="center"><a href="air-mouse-part-1"><img src="air-mouse-part-1/images/3d-model.gif" width="375" alt="Rotating 3D model of the Part 1 ring with one push button"></a></td>
<td align="center"><a href="air-mouse-part-2"><img src="air-mouse-part-2/images/3d-model.gif" width="375" alt="Rotating 3D model of Part 2 with two touch pads and a battery"></a></td>
</tr>
</table>

</div>

## Two versions

| | [Part 1](air-mouse-part-1) | [Part 2](air-mouse-part-2) |
|---|---|---|
| **Shape** | Ring for your finger | Same idea, bigger body |
| **Buttons** | One push button | Two TTP223 touch pads |
| **Left click** | 1 tap | Tap Pad A |
| **Right click** | 2 taps | Tap Pad B |
| **Scroll** | 3 taps, then tilt | Hold Pad A on the scroll bar and move |
| **Drag** | No | Hold Pad A and move |
| **Power** | USB-C cable | 800 mAh LiPo battery, no cable |
| **On / off** | Plug in / unplug | Hold both pads for 3 seconds |
| **Auto off** | No | After 90 seconds without use |

**Building one? Start with [Part 2](air-mouse-part-2).** It is the newer version and works like a normal two-button mouse.

## Circuit diagrams

### Part 2

<img src="air-mouse-part-2/images/circuit-diagram.png" width="800" alt="Part 2 circuit: XIAO ESP32C3, two TTP223 touch pads, MPU6050 and LiPo battery">

### Part 1

<img src="air-mouse-part-1/images/circuit-diagram.png" width="800" alt="Part 1 circuit: XIAO ESP32C3, push button and MPU6050">

## 3D models

These show where each part sits. **Drag to rotate, scroll to zoom.** The interactive view is one colour; the labelled pictures below it show the real colours.

### Part 2

```stl
solid air_mouse_part_2
facet normal -0.82 0.57 0
outer loop
vertex -16.4 1 8.6
vertex -16.4 1 -8.6
vertex -18.4 -1.8 -12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -18.4 -1.8 -12
vertex -16.4 1 -8.6
vertex -6.5 15.1 -8.6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.4 1 8.6
vertex -18.4 -1.8 -12
vertex -18.4 -1.8 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.6 17.9 -12
vertex -18.4 -1.8 -12
vertex -6.5 15.1 -8.6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.4 1 8.6
vertex -18.4 -1.8 12
vertex -4.6 17.9 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.6 17.9 -12
vertex -6.5 15.1 -8.6
vertex -6.5 15.1 8.6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -6.5 15.1 8.6
vertex -16.4 1 8.6
vertex -4.6 17.9 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.6 17.9 12
vertex -4.6 17.9 -12
vertex -6.5 15.1 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.6 -17.9 -12
vertex 6.5 -15.1 -8.6
vertex 6.5 -15.1 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.4 -1 -8.6
vertex 6.5 -15.1 -8.6
vertex 4.6 -17.9 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.6 -17.9 12
vertex 4.6 -17.9 -12
vertex 6.5 -15.1 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.4 -1 -8.6
vertex 4.6 -17.9 -12
vertex 18.4 1.8 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 18.4 1.8 12
vertex 4.6 -17.9 12
vertex 6.5 -15.1 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.4 -1 8.6
vertex 16.4 -1 -8.6
vertex 18.4 1.8 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 18.4 1.8 12
vertex 6.5 -15.1 8.6
vertex 16.4 -1 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.4 -1 8.6
vertex 18.4 1.8 -12
vertex 18.4 1.8 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -18.4 -1.8 -12
vertex -4.6 17.9 -12
vertex 4.6 -17.9 -12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.6 17.9 -12
vertex 18.4 1.8 -12
vertex 4.6 -17.9 -12
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -4.6 17.9 -12
vertex -4.6 17.9 12
vertex 18.4 1.8 -12
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -4.6 17.9 12
vertex 18.4 1.8 12
vertex 18.4 1.8 -12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.6 17.9 12
vertex -18.4 -1.8 12
vertex 18.4 1.8 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -18.4 -1.8 12
vertex 4.6 -17.9 12
vertex 18.4 1.8 12
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -18.4 -1.8 12
vertex -18.4 -1.8 -12
vertex 4.6 -17.9 12
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -18.4 -1.8 -12
vertex 4.6 -17.9 -12
vertex 4.6 -17.9 12
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -16.4 1 -8.6
vertex -16.4 1 8.6
vertex 6.5 -15.1 -8.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -16.4 1 8.6
vertex 6.5 -15.1 8.6
vertex 6.5 -15.1 -8.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.4 1 8.6
vertex -6.5 15.1 8.6
vertex 6.5 -15.1 8.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.5 15.1 8.6
vertex 16.4 -1 8.6
vertex 6.5 -15.1 8.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.5 15.1 8.6
vertex -6.5 15.1 -8.6
vertex 16.4 -1 8.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.5 15.1 -8.6
vertex 16.4 -1 -8.6
vertex 16.4 -1 8.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.5 15.1 -8.6
vertex -16.4 1 -8.6
vertex 16.4 -1 -8.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.4 1 -8.6
vertex 6.5 -15.1 -8.6
vertex 16.4 -1 -8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 -8.7 14.5
vertex 3.2 -8.7 12.1
vertex 9.3 0 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 -8.7 12.1
vertex 9.3 0 12.1
vertex 9.3 0 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.6 6.9 14.5
vertex -0.6 6.9 12.1
vertex -6.6 -1.8 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.6 6.9 12.1
vertex -6.6 -1.8 12.1
vertex -6.6 -1.8 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.6 6.9 14.5
vertex -6.6 -1.8 14.5
vertex 9.3 0 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.6 -1.8 14.5
vertex 3.2 -8.7 14.5
vertex 9.3 0 14.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.6 -1.8 12.1
vertex -0.6 6.9 12.1
vertex 3.2 -8.7 12.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.6 6.9 12.1
vertex 9.3 0 12.1
vertex 3.2 -8.7 12.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.6 -1.8 14.5
vertex -6.6 -1.8 12.1
vertex 3.2 -8.7 14.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.6 -1.8 12.1
vertex 3.2 -8.7 12.1
vertex 3.2 -8.7 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.3 0 14.5
vertex 9.3 0 12.1
vertex -0.6 6.9 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.3 0 12.1
vertex -0.6 6.9 12.1
vertex -0.6 6.9 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -1 15.3
vertex -6.4 -1 12
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -1 12
vertex -1.3 6.4 12
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -7.3 10.6 15.3
vertex -7.3 10.6 12
vertex -12.5 3.3 15.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -7.3 10.6 12
vertex -12.5 3.3 12
vertex -12.5 3.3 15.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.3 10.6 15.3
vertex -12.5 3.3 15.3
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.5 3.3 15.3
vertex -6.4 -1 15.3
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.5 3.3 12
vertex -7.3 10.6 12
vertex -6.4 -1 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.3 10.6 12
vertex -1.3 6.4 12
vertex -6.4 -1 12
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.5 3.3 15.3
vertex -12.5 3.3 12
vertex -6.4 -1 15.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.5 3.3 12
vertex -6.4 -1 12
vertex -6.4 -1 15.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.3 6.4 15.3
vertex -1.3 6.4 12
vertex -7.3 10.6 15.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.3 6.4 12
vertex -7.3 10.6 12
vertex -7.3 10.6 15.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -11.6 4.1 14.5
vertex -11.6 4.1 12.8
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -11.6 4.1 12.8
vertex -7.8 9.5 12.8
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.2 9.8 14.5
vertex -8.2 9.8 12.8
vertex -12 4.4 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.2 9.8 12.8
vertex -12 4.4 12.8
vertex -12 4.4 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.2 9.8 14.5
vertex -12 4.4 14.5
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12 4.4 14.5
vertex -11.6 4.1 14.5
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12 4.4 12.8
vertex -8.2 9.8 12.8
vertex -11.6 4.1 12.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.2 9.8 12.8
vertex -7.8 9.5 12.8
vertex -11.6 4.1 12.8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12 4.4 14.5
vertex -12 4.4 12.8
vertex -11.6 4.1 14.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12 4.4 12.8
vertex -11.6 4.1 12.8
vertex -11.6 4.1 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7.8 9.5 14.5
vertex -7.8 9.5 12.8
vertex -8.2 9.8 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7.8 9.5 12.8
vertex -8.2 9.8 12.8
vertex -8.2 9.8 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.5 -13.3 16.4
vertex 3.5 -13.3 15.2
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.5 -13.3 15.2
vertex 13.7 1.3 15.2
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -3.5 13.3 16.4
vertex -3.5 13.3 15.2
vertex -13.7 -1.3 16.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -3.5 13.3 15.2
vertex -13.7 -1.3 15.2
vertex -13.7 -1.3 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.5 13.3 16.4
vertex -13.7 -1.3 16.4
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.7 -1.3 16.4
vertex 3.5 -13.3 16.4
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.7 -1.3 15.2
vertex -3.5 13.3 15.2
vertex 3.5 -13.3 15.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.5 13.3 15.2
vertex 13.7 1.3 15.2
vertex 3.5 -13.3 15.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.7 -1.3 16.4
vertex -13.7 -1.3 15.2
vertex 3.5 -13.3 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.7 -1.3 15.2
vertex 3.5 -13.3 15.2
vertex 3.5 -13.3 16.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 13.7 1.3 16.4
vertex 13.7 1.3 15.2
vertex -3.5 13.3 16.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 13.7 1.3 15.2
vertex -3.5 13.3 15.2
vertex -3.5 13.3 16.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11 0.1 23.4
vertex 11 0.1 16.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11 0.1 16.4
vertex 12.4 2.2 16.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.2 12.4 23.4
vertex -2.2 12.4 16.4
vertex -3.6 10.3 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.2 12.4 16.4
vertex -3.6 10.3 16.4
vertex -3.6 10.3 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.2 12.4 23.4
vertex -3.6 10.3 23.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.6 10.3 23.4
vertex 11 0.1 23.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.6 10.3 16.4
vertex -2.2 12.4 16.4
vertex 11 0.1 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.2 12.4 16.4
vertex 12.4 2.2 16.4
vertex 11 0.1 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -3.6 10.3 23.4
vertex -3.6 10.3 16.4
vertex 11 0.1 23.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -3.6 10.3 16.4
vertex 11 0.1 16.4
vertex 11 0.1 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.4 2.2 23.4
vertex 12.4 2.2 16.4
vertex -2.2 12.4 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.4 2.2 16.4
vertex -2.2 12.4 16.4
vertex -2.2 12.4 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -1.8 10.2 25.9
vertex -1.8 10.2 23.3
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -1.8 10.2 23.3
vertex -1.4 10.7 23.3
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2 11.1 25.9
vertex -2 11.1 23.3
vertex -2.4 10.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2 11.1 23.3
vertex -2.4 10.6 23.3
vertex -2.4 10.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2 11.1 25.9
vertex -2.4 10.6 25.9
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.4 10.6 25.9
vertex -1.8 10.2 25.9
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.4 10.6 23.3
vertex -2 11.1 23.3
vertex -1.8 10.2 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2 11.1 23.3
vertex -1.4 10.7 23.3
vertex -1.8 10.2 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.4 10.6 25.9
vertex -2.4 10.6 23.3
vertex -1.8 10.2 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.4 10.6 23.3
vertex -1.8 10.2 23.3
vertex -1.8 10.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.4 10.7 25.9
vertex -1.4 10.7 23.3
vertex -2 11.1 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.4 10.7 23.3
vertex -2 11.1 23.3
vertex -2 11.1 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 0.3 8.7 25.9
vertex 0.3 8.7 23.3
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 0.3 8.7 23.3
vertex 0.7 9.2 23.3
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.2 9.7 25.9
vertex 0.2 9.7 23.3
vertex -0.2 9.1 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.2 9.7 23.3
vertex -0.2 9.1 23.3
vertex -0.2 9.1 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 9.7 25.9
vertex -0.2 9.1 25.9
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.2 9.1 25.9
vertex 0.3 8.7 25.9
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.2 9.1 23.3
vertex 0.2 9.7 23.3
vertex 0.3 8.7 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 9.7 23.3
vertex 0.7 9.2 23.3
vertex 0.3 8.7 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.2 9.1 25.9
vertex -0.2 9.1 23.3
vertex 0.3 8.7 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.2 9.1 23.3
vertex 0.3 8.7 23.3
vertex 0.3 8.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.7 9.2 25.9
vertex 0.7 9.2 23.3
vertex 0.2 9.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.7 9.2 23.3
vertex 0.2 9.7 23.3
vertex 0.2 9.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.4 7.2 25.9
vertex 2.4 7.2 23.3
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.4 7.2 23.3
vertex 2.8 7.8 23.3
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.2 8.2 25.9
vertex 2.2 8.2 23.3
vertex 1.8 7.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.2 8.2 23.3
vertex 1.8 7.6 23.3
vertex 1.8 7.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.2 8.2 25.9
vertex 1.8 7.6 25.9
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.8 7.6 25.9
vertex 2.4 7.2 25.9
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.8 7.6 23.3
vertex 2.2 8.2 23.3
vertex 2.4 7.2 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 8.2 23.3
vertex 2.8 7.8 23.3
vertex 2.4 7.2 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.8 7.6 25.9
vertex 1.8 7.6 23.3
vertex 2.4 7.2 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.8 7.6 23.3
vertex 2.4 7.2 23.3
vertex 2.4 7.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.8 7.8 25.9
vertex 2.8 7.8 23.3
vertex 2.2 8.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.8 7.8 23.3
vertex 2.2 8.2 23.3
vertex 2.2 8.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.4 5.8 25.9
vertex 4.4 5.8 23.3
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.4 5.8 23.3
vertex 4.8 6.4 23.3
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 4.3 6.7 25.9
vertex 4.3 6.7 23.3
vertex 3.9 6.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 4.3 6.7 23.3
vertex 3.9 6.2 23.3
vertex 3.9 6.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.3 6.7 25.9
vertex 3.9 6.2 25.9
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.9 6.2 25.9
vertex 4.4 5.8 25.9
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.9 6.2 23.3
vertex 4.3 6.7 23.3
vertex 4.4 5.8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.3 6.7 23.3
vertex 4.8 6.4 23.3
vertex 4.4 5.8 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.9 6.2 25.9
vertex 3.9 6.2 23.3
vertex 4.4 5.8 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.9 6.2 23.3
vertex 4.4 5.8 23.3
vertex 4.4 5.8 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 4.8 6.4 25.9
vertex 4.8 6.4 23.3
vertex 4.3 6.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 4.8 6.4 23.3
vertex 4.3 6.7 23.3
vertex 4.3 6.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 6.6 4.3 25.9
vertex 6.6 4.3 23.3
vertex 7 4.9 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 6.6 4.3 23.3
vertex 7 4.9 23.3
vertex 7 4.9 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.4 5.3 25.9
vertex 6.4 5.3 23.3
vertex 6 4.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.4 5.3 23.3
vertex 6 4.7 23.3
vertex 6 4.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.4 5.3 25.9
vertex 6 4.7 25.9
vertex 7 4.9 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6 4.7 25.9
vertex 6.6 4.3 25.9
vertex 7 4.9 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6 4.7 23.3
vertex 6.4 5.3 23.3
vertex 6.6 4.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.4 5.3 23.3
vertex 7 4.9 23.3
vertex 6.6 4.3 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6 4.7 25.9
vertex 6 4.7 23.3
vertex 6.6 4.3 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6 4.7 23.3
vertex 6.6 4.3 23.3
vertex 6.6 4.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 7 4.9 25.9
vertex 7 4.9 23.3
vertex 6.4 5.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 7 4.9 23.3
vertex 6.4 5.3 23.3
vertex 6.4 5.3 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.6 2.9 25.9
vertex 8.6 2.9 23.3
vertex 9 3.5 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.6 2.9 23.3
vertex 9 3.5 23.3
vertex 9 3.5 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 8.4 3.9 25.9
vertex 8.4 3.9 23.3
vertex 8 3.3 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 8.4 3.9 23.3
vertex 8 3.3 23.3
vertex 8 3.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.4 3.9 25.9
vertex 8 3.3 25.9
vertex 9 3.5 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8 3.3 25.9
vertex 8.6 2.9 25.9
vertex 9 3.5 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8 3.3 23.3
vertex 8.4 3.9 23.3
vertex 8.6 2.9 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.4 3.9 23.3
vertex 9 3.5 23.3
vertex 8.6 2.9 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8 3.3 25.9
vertex 8 3.3 23.3
vertex 8.6 2.9 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8 3.3 23.3
vertex 8.6 2.9 23.3
vertex 8.6 2.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9 3.5 25.9
vertex 9 3.5 23.3
vertex 8.4 3.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9 3.5 23.3
vertex 8.4 3.9 23.3
vertex 8.4 3.9 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 10.7 1.4 25.9
vertex 10.7 1.4 23.3
vertex 11.1 2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 10.7 1.4 23.3
vertex 11.1 2 23.3
vertex 11.1 2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 10.6 2.4 25.9
vertex 10.6 2.4 23.3
vertex 10.2 1.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 10.6 2.4 23.3
vertex 10.2 1.8 23.3
vertex 10.2 1.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.6 2.4 25.9
vertex 10.2 1.8 25.9
vertex 11.1 2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.2 1.8 25.9
vertex 10.7 1.4 25.9
vertex 11.1 2 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.2 1.8 23.3
vertex 10.6 2.4 23.3
vertex 10.7 1.4 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.6 2.4 23.3
vertex 11.1 2 23.3
vertex 10.7 1.4 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.2 1.8 25.9
vertex 10.2 1.8 23.3
vertex 10.7 1.4 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.2 1.8 23.3
vertex 10.7 1.4 23.3
vertex 10.7 1.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 11.1 2 25.9
vertex 11.1 2 23.3
vertex 10.6 2.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 11.1 2 23.3
vertex 10.6 2.4 23.3
vertex 10.6 2.4 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.2 -12.4 23.4
vertex 2.2 -12.4 16.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.2 -12.4 16.4
vertex 3.6 -10.3 16.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11 -0.1 23.4
vertex -11 -0.1 16.4
vertex -12.4 -2.2 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11 -0.1 16.4
vertex -12.4 -2.2 16.4
vertex -12.4 -2.2 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11 -0.1 23.4
vertex -12.4 -2.2 23.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.4 -2.2 23.4
vertex 2.2 -12.4 23.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.4 -2.2 16.4
vertex -11 -0.1 16.4
vertex 2.2 -12.4 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11 -0.1 16.4
vertex 3.6 -10.3 16.4
vertex 2.2 -12.4 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.4 -2.2 23.4
vertex -12.4 -2.2 16.4
vertex 2.2 -12.4 23.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.4 -2.2 16.4
vertex 2.2 -12.4 16.4
vertex 2.2 -12.4 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 -10.3 23.4
vertex 3.6 -10.3 16.4
vertex -11 -0.1 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 -10.3 16.4
vertex -11 -0.1 16.4
vertex -11 -0.1 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -10.6 -2.4 25.9
vertex -10.6 -2.4 23.3
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -10.6 -2.4 23.3
vertex -10.2 -1.8 23.3
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -10.7 -1.4 25.9
vertex -10.7 -1.4 23.3
vertex -11.1 -2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -10.7 -1.4 23.3
vertex -11.1 -2 23.3
vertex -11.1 -2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.7 -1.4 25.9
vertex -11.1 -2 25.9
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.1 -2 25.9
vertex -10.6 -2.4 25.9
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.1 -2 23.3
vertex -10.7 -1.4 23.3
vertex -10.6 -2.4 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.7 -1.4 23.3
vertex -10.2 -1.8 23.3
vertex -10.6 -2.4 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.1 -2 25.9
vertex -11.1 -2 23.3
vertex -10.6 -2.4 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.1 -2 23.3
vertex -10.6 -2.4 23.3
vertex -10.6 -2.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -10.2 -1.8 25.9
vertex -10.2 -1.8 23.3
vertex -10.7 -1.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -10.2 -1.8 23.3
vertex -10.7 -1.4 23.3
vertex -10.7 -1.4 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -8.4 -3.9 25.9
vertex -8.4 -3.9 23.3
vertex -8 -3.3 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -8.4 -3.9 23.3
vertex -8 -3.3 23.3
vertex -8 -3.3 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.6 -2.9 25.9
vertex -8.6 -2.9 23.3
vertex -9 -3.5 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.6 -2.9 23.3
vertex -9 -3.5 23.3
vertex -9 -3.5 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.6 -2.9 25.9
vertex -9 -3.5 25.9
vertex -8 -3.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -9 -3.5 25.9
vertex -8.4 -3.9 25.9
vertex -8 -3.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -9 -3.5 23.3
vertex -8.6 -2.9 23.3
vertex -8.4 -3.9 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.6 -2.9 23.3
vertex -8 -3.3 23.3
vertex -8.4 -3.9 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9 -3.5 25.9
vertex -9 -3.5 23.3
vertex -8.4 -3.9 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9 -3.5 23.3
vertex -8.4 -3.9 23.3
vertex -8.4 -3.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -8 -3.3 25.9
vertex -8 -3.3 23.3
vertex -8.6 -2.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -8 -3.3 23.3
vertex -8.6 -2.9 23.3
vertex -8.6 -2.9 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -5.3 25.9
vertex -6.4 -5.3 23.3
vertex -6 -4.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -5.3 23.3
vertex -6 -4.7 23.3
vertex -6 -4.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -6.6 -4.3 25.9
vertex -6.6 -4.3 23.3
vertex -7 -4.9 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -6.6 -4.3 23.3
vertex -7 -4.9 23.3
vertex -7 -4.9 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.6 -4.3 25.9
vertex -7 -4.9 25.9
vertex -6 -4.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 -4.9 25.9
vertex -6.4 -5.3 25.9
vertex -6 -4.7 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7 -4.9 23.3
vertex -6.6 -4.3 23.3
vertex -6.4 -5.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.6 -4.3 23.3
vertex -6 -4.7 23.3
vertex -6.4 -5.3 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7 -4.9 25.9
vertex -7 -4.9 23.3
vertex -6.4 -5.3 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7 -4.9 23.3
vertex -6.4 -5.3 23.3
vertex -6.4 -5.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6 -4.7 25.9
vertex -6 -4.7 23.3
vertex -6.6 -4.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6 -4.7 23.3
vertex -6.6 -4.3 23.3
vertex -6.6 -4.3 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.3 -6.7 25.9
vertex -4.3 -6.7 23.3
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.3 -6.7 23.3
vertex -3.9 -6.2 23.3
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.4 -5.8 25.9
vertex -4.4 -5.8 23.3
vertex -4.8 -6.4 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.4 -5.8 23.3
vertex -4.8 -6.4 23.3
vertex -4.8 -6.4 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.4 -5.8 25.9
vertex -4.8 -6.4 25.9
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.8 -6.4 25.9
vertex -4.3 -6.7 25.9
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.8 -6.4 23.3
vertex -4.4 -5.8 23.3
vertex -4.3 -6.7 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 -5.8 23.3
vertex -3.9 -6.2 23.3
vertex -4.3 -6.7 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -4.8 -6.4 25.9
vertex -4.8 -6.4 23.3
vertex -4.3 -6.7 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -4.8 -6.4 23.3
vertex -4.3 -6.7 23.3
vertex -4.3 -6.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -3.9 -6.2 25.9
vertex -3.9 -6.2 23.3
vertex -4.4 -5.8 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -3.9 -6.2 23.3
vertex -4.4 -5.8 23.3
vertex -4.4 -5.8 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -2.2 -8.2 25.9
vertex -2.2 -8.2 23.3
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -2.2 -8.2 23.3
vertex -1.8 -7.6 23.3
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.4 -7.2 25.9
vertex -2.4 -7.2 23.3
vertex -2.8 -7.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.4 -7.2 23.3
vertex -2.8 -7.8 23.3
vertex -2.8 -7.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.4 -7.2 25.9
vertex -2.8 -7.8 25.9
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.8 -7.8 25.9
vertex -2.2 -8.2 25.9
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.8 -7.8 23.3
vertex -2.4 -7.2 23.3
vertex -2.2 -8.2 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.4 -7.2 23.3
vertex -1.8 -7.6 23.3
vertex -2.2 -8.2 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.8 -7.8 25.9
vertex -2.8 -7.8 23.3
vertex -2.2 -8.2 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.8 -7.8 23.3
vertex -2.2 -8.2 23.3
vertex -2.2 -8.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.8 -7.6 25.9
vertex -1.8 -7.6 23.3
vertex -2.4 -7.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.8 -7.6 23.3
vertex -2.4 -7.2 23.3
vertex -2.4 -7.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -0.2 -9.7 25.9
vertex -0.2 -9.7 23.3
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -0.2 -9.7 23.3
vertex 0.2 -9.1 23.3
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.3 -8.7 25.9
vertex -0.3 -8.7 23.3
vertex -0.7 -9.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.3 -8.7 23.3
vertex -0.7 -9.2 23.3
vertex -0.7 -9.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.3 -8.7 25.9
vertex -0.7 -9.2 25.9
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.7 -9.2 25.9
vertex -0.2 -9.7 25.9
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.7 -9.2 23.3
vertex -0.3 -8.7 23.3
vertex -0.2 -9.7 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.3 -8.7 23.3
vertex 0.2 -9.1 23.3
vertex -0.2 -9.7 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.7 -9.2 25.9
vertex -0.7 -9.2 23.3
vertex -0.2 -9.7 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.7 -9.2 23.3
vertex -0.2 -9.7 23.3
vertex -0.2 -9.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 -9.1 25.9
vertex 0.2 -9.1 23.3
vertex -0.3 -8.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 -9.1 23.3
vertex -0.3 -8.7 23.3
vertex -0.3 -8.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2 -11.1 25.9
vertex 2 -11.1 23.3
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2 -11.1 23.3
vertex 2.4 -10.6 23.3
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 1.8 -10.2 25.9
vertex 1.8 -10.2 23.3
vertex 1.4 -10.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 1.8 -10.2 23.3
vertex 1.4 -10.7 23.3
vertex 1.4 -10.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.8 -10.2 25.9
vertex 1.4 -10.7 25.9
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.4 -10.7 25.9
vertex 2 -11.1 25.9
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.4 -10.7 23.3
vertex 1.8 -10.2 23.3
vertex 2 -11.1 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.8 -10.2 23.3
vertex 2.4 -10.6 23.3
vertex 2 -11.1 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.4 -10.7 25.9
vertex 1.4 -10.7 23.3
vertex 2 -11.1 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.4 -10.7 23.3
vertex 2 -11.1 23.3
vertex 2 -11.1 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.4 -10.6 25.9
vertex 2.4 -10.6 23.3
vertex 1.8 -10.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.4 -10.6 23.3
vertex 1.8 -10.2 23.3
vertex 1.8 -10.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 4 8
vertex 15.6 4 -8
vertex 16.5 5.3 8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 4 -8
vertex 16.5 5.3 -8
vertex 16.5 5.3 8
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.7 17.3 8
vertex -0.7 17.3 -8
vertex -1.6 16 8
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.7 17.3 -8
vertex -1.6 16 -8
vertex -1.6 16 8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.7 17.3 8
vertex -1.6 16 8
vertex 16.5 5.3 8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1.6 16 8
vertex 15.6 4 8
vertex 16.5 5.3 8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -1.6 16 -8
vertex -0.7 17.3 -8
vertex 15.6 4 -8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.7 17.3 -8
vertex 16.5 5.3 -8
vertex 15.6 4 -8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -1.6 16 8
vertex -1.6 16 -8
vertex 15.6 4 8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -1.6 16 -8
vertex 15.6 4 -8
vertex 15.6 4 8
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.5 5.3 8
vertex 16.5 5.3 -8
vertex -0.7 17.3 8
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.5 5.3 -8
vertex -0.7 17.3 -8
vertex -0.7 17.3 8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 5.7 -6
vertex 15.6 5.7 -7.2
vertex 16.4 6.8 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 5.7 -7.2
vertex 16.4 6.8 -7.2
vertex 16.4 6.8 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 15.4 7.5 -6
vertex 15.4 7.5 -7.2
vertex 14.6 6.4 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 15.4 7.5 -7.2
vertex 14.6 6.4 -7.2
vertex 14.6 6.4 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.4 7.5 -6
vertex 14.6 6.4 -6
vertex 16.4 6.8 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.6 6.4 -6
vertex 15.6 5.7 -6
vertex 16.4 6.8 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.6 6.4 -7.2
vertex 15.4 7.5 -7.2
vertex 15.6 5.7 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.4 7.5 -7.2
vertex 16.4 6.8 -7.2
vertex 15.6 5.7 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.6 6.4 -6
vertex 14.6 6.4 -7.2
vertex 15.6 5.7 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.6 6.4 -7.2
vertex 15.6 5.7 -7.2
vertex 15.6 5.7 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.4 6.8 -6
vertex 16.4 6.8 -7.2
vertex 15.4 7.5 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.4 6.8 -7.2
vertex 15.4 7.5 -7.2
vertex 15.4 7.5 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 13.5 7.1 -6
vertex 13.5 7.1 -7.2
vertex 14.3 8.3 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 13.5 7.1 -7.2
vertex 14.3 8.3 -7.2
vertex 14.3 8.3 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 9 -6
vertex 13.3 9 -7.2
vertex 12.5 7.9 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 9 -7.2
vertex 12.5 7.9 -7.2
vertex 12.5 7.9 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.3 9 -6
vertex 12.5 7.9 -6
vertex 14.3 8.3 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.5 7.9 -6
vertex 13.5 7.1 -6
vertex 14.3 8.3 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.5 7.9 -7.2
vertex 13.3 9 -7.2
vertex 13.5 7.1 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.3 9 -7.2
vertex 14.3 8.3 -7.2
vertex 13.5 7.1 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.5 7.9 -6
vertex 12.5 7.9 -7.2
vertex 13.5 7.1 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.5 7.9 -7.2
vertex 13.5 7.1 -7.2
vertex 13.5 7.1 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.3 8.3 -6
vertex 14.3 8.3 -7.2
vertex 13.3 9 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.3 8.3 -7.2
vertex 13.3 9 -7.2
vertex 13.3 9 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11.4 8.6 -6
vertex 11.4 8.6 -7.2
vertex 12.2 9.8 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11.4 8.6 -7.2
vertex 12.2 9.8 -7.2
vertex 12.2 9.8 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.2 10.5 -6
vertex 11.2 10.5 -7.2
vertex 10.4 9.3 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.2 10.5 -7.2
vertex 10.4 9.3 -7.2
vertex 10.4 9.3 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.2 10.5 -6
vertex 10.4 9.3 -6
vertex 12.2 9.8 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.4 9.3 -6
vertex 11.4 8.6 -6
vertex 12.2 9.8 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.4 9.3 -7.2
vertex 11.2 10.5 -7.2
vertex 11.4 8.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.2 10.5 -7.2
vertex 12.2 9.8 -7.2
vertex 11.4 8.6 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.4 9.3 -6
vertex 10.4 9.3 -7.2
vertex 11.4 8.6 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.4 9.3 -7.2
vertex 11.4 8.6 -7.2
vertex 11.4 8.6 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.2 9.8 -6
vertex 12.2 9.8 -7.2
vertex 11.2 10.5 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.2 9.8 -7.2
vertex 11.2 10.5 -7.2
vertex 11.2 10.5 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.4 10.1 -6
vertex 9.4 10.1 -7.2
vertex 10.2 11.2 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.4 10.1 -7.2
vertex 10.2 11.2 -7.2
vertex 10.2 11.2 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 9.2 11.9 -6
vertex 9.2 11.9 -7.2
vertex 8.4 10.7 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 9.2 11.9 -7.2
vertex 8.4 10.7 -7.2
vertex 8.4 10.7 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.2 11.9 -6
vertex 8.4 10.7 -6
vertex 10.2 11.2 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.4 10.7 -6
vertex 9.4 10.1 -6
vertex 10.2 11.2 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.4 10.7 -7.2
vertex 9.2 11.9 -7.2
vertex 9.4 10.1 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 9.2 11.9 -7.2
vertex 10.2 11.2 -7.2
vertex 9.4 10.1 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8.4 10.7 -6
vertex 8.4 10.7 -7.2
vertex 9.4 10.1 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8.4 10.7 -7.2
vertex 9.4 10.1 -7.2
vertex 9.4 10.1 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 10.2 11.2 -6
vertex 10.2 11.2 -7.2
vertex 9.2 11.9 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 10.2 11.2 -7.2
vertex 9.2 11.9 -7.2
vertex 9.2 11.9 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 7.2 11.5 -6
vertex 7.2 11.5 -7.2
vertex 8 12.7 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 7.2 11.5 -7.2
vertex 8 12.7 -7.2
vertex 8 12.7 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 7 13.4 -6
vertex 7 13.4 -7.2
vertex 6.2 12.2 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 7 13.4 -7.2
vertex 6.2 12.2 -7.2
vertex 6.2 12.2 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7 13.4 -6
vertex 6.2 12.2 -6
vertex 8 12.7 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.2 12.2 -6
vertex 7.2 11.5 -6
vertex 8 12.7 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.2 12.2 -7.2
vertex 7 13.4 -7.2
vertex 7.2 11.5 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7 13.4 -7.2
vertex 8 12.7 -7.2
vertex 7.2 11.5 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6.2 12.2 -6
vertex 6.2 12.2 -7.2
vertex 7.2 11.5 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6.2 12.2 -7.2
vertex 7.2 11.5 -7.2
vertex 7.2 11.5 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 8 12.7 -6
vertex 8 12.7 -7.2
vertex 7 13.4 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 8 12.7 -7.2
vertex 7 13.4 -7.2
vertex 7 13.4 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 5.2 13 -6
vertex 5.2 13 -7.2
vertex 6 14.1 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 5.2 13 -7.2
vertex 6 14.1 -7.2
vertex 6 14.1 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 5 14.8 -6
vertex 5 14.8 -7.2
vertex 4.2 13.7 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 5 14.8 -7.2
vertex 4.2 13.7 -7.2
vertex 4.2 13.7 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5 14.8 -6
vertex 4.2 13.7 -6
vertex 6 14.1 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.2 13.7 -6
vertex 5.2 13 -6
vertex 6 14.1 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.2 13.7 -7.2
vertex 5 14.8 -7.2
vertex 5.2 13 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5 14.8 -7.2
vertex 6 14.1 -7.2
vertex 5.2 13 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 4.2 13.7 -6
vertex 4.2 13.7 -7.2
vertex 5.2 13 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 4.2 13.7 -7.2
vertex 5.2 13 -7.2
vertex 5.2 13 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 6 14.1 -6
vertex 6 14.1 -7.2
vertex 5 14.8 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 6 14.1 -7.2
vertex 5 14.8 -7.2
vertex 5 14.8 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.1 14.4 -6
vertex 3.1 14.4 -7.2
vertex 3.9 15.6 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.1 14.4 -7.2
vertex 3.9 15.6 -7.2
vertex 3.9 15.6 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.9 16.3 -6
vertex 2.9 16.3 -7.2
vertex 2.1 15.2 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.9 16.3 -7.2
vertex 2.1 15.2 -7.2
vertex 2.1 15.2 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.9 16.3 -6
vertex 2.1 15.2 -6
vertex 3.9 15.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.1 15.2 -6
vertex 3.1 14.4 -6
vertex 3.9 15.6 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.1 15.2 -7.2
vertex 2.9 16.3 -7.2
vertex 3.1 14.4 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.9 16.3 -7.2
vertex 3.9 15.6 -7.2
vertex 3.1 14.4 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 2.1 15.2 -6
vertex 2.1 15.2 -7.2
vertex 3.1 14.4 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 2.1 15.2 -7.2
vertex 3.1 14.4 -7.2
vertex 3.1 14.4 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.9 15.6 -6
vertex 3.9 15.6 -7.2
vertex 2.9 16.3 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.9 15.6 -7.2
vertex 2.9 16.3 -7.2
vertex 2.9 16.3 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 1 15.9 -6
vertex 1 15.9 -7.2
vertex 1.8 17 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 1 15.9 -7.2
vertex 1.8 17 -7.2
vertex 1.8 17 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.8 17.7 -6
vertex 0.8 17.7 -7.2
vertex 0 16.6 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.8 17.7 -7.2
vertex 0 16.6 -7.2
vertex 0 16.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 17.7 -6
vertex 0 16.6 -6
vertex 1.8 17 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0 16.6 -6
vertex 1 15.9 -6
vertex 1.8 17 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0 16.6 -7.2
vertex 0.8 17.7 -7.2
vertex 1 15.9 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.8 17.7 -7.2
vertex 1.8 17 -7.2
vertex 1 15.9 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0 16.6 -6
vertex 0 16.6 -7.2
vertex 1 15.9 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0 16.6 -7.2
vertex 1 15.9 -7.2
vertex 1 15.9 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.8 17 -6
vertex 1.8 17 -7.2
vertex 0.8 17.7 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.8 17 -7.2
vertex 0.8 17.7 -7.2
vertex 0.8 17.7 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.1 10.4 2.7
vertex 9.1 10.4 -1.5
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.1 10.4 -1.5
vertex 9.7 11.2 -1.5
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.2 13.6 2.7
vertex 6.2 13.6 -1.5
vertex 5.6 12.8 2.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.2 13.6 -1.5
vertex 5.6 12.8 -1.5
vertex 5.6 12.8 2.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.2 13.6 2.7
vertex 5.6 12.8 2.7
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.6 12.8 2.7
vertex 9.1 10.4 2.7
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.6 12.8 -1.5
vertex 6.2 13.6 -1.5
vertex 9.1 10.4 -1.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.2 13.6 -1.5
vertex 9.7 11.2 -1.5
vertex 9.1 10.4 -1.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.6 12.8 2.7
vertex 5.6 12.8 -1.5
vertex 9.1 10.4 2.7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.6 12.8 -1.5
vertex 9.1 10.4 -1.5
vertex 9.1 10.4 2.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.7 11.2 2.7
vertex 9.7 11.2 -1.5
vertex 6.2 13.6 2.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.7 11.2 -1.5
vertex 6.2 13.6 -1.5
vertex 6.2 13.6 2.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.8 10.5 6.7
vertex 8.8 10.5 4.5
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.8 10.5 4.5
vertex 9.5 11.5 4.5
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.6 13.6 6.7
vertex 6.6 13.6 4.5
vertex 5.9 12.6 6.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.6 13.6 4.5
vertex 5.9 12.6 4.5
vertex 5.9 12.6 6.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.6 13.6 6.7
vertex 5.9 12.6 6.7
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.9 12.6 6.7
vertex 8.8 10.5 6.7
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.9 12.6 4.5
vertex 6.6 13.6 4.5
vertex 8.8 10.5 4.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.6 13.6 4.5
vertex 9.5 11.5 4.5
vertex 8.8 10.5 4.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.9 12.6 6.7
vertex 5.9 12.6 4.5
vertex 8.8 10.5 6.7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.9 12.6 4.5
vertex 8.8 10.5 4.5
vertex 8.8 10.5 6.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.5 11.5 6.7
vertex 9.5 11.5 4.5
vertex 6.6 13.6 6.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.5 11.5 4.5
vertex 6.6 13.6 4.5
vertex 6.6 13.6 6.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.4 14.4 -2
vertex 3.4 14.4 -3.2
vertex 3.8 15 -2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.4 14.4 -3.2
vertex 3.8 15 -3.2
vertex 3.8 15 -2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.3 16.1 -2
vertex 2.3 16.1 -3.2
vertex 1.9 15.4 -2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.3 16.1 -3.2
vertex 1.9 15.4 -3.2
vertex 1.9 15.4 -2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.3 16.1 -2
vertex 1.9 15.4 -2
vertex 3.8 15 -2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.9 15.4 -2
vertex 3.4 14.4 -2
vertex 3.8 15 -2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.9 15.4 -3.2
vertex 2.3 16.1 -3.2
vertex 3.4 14.4 -3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.3 16.1 -3.2
vertex 3.8 15 -3.2
vertex 3.4 14.4 -3.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.4 -2
vertex 1.9 15.4 -3.2
vertex 3.4 14.4 -2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.4 -3.2
vertex 3.4 14.4 -3.2
vertex 3.4 14.4 -2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.8 15 -2
vertex 3.8 15 -3.2
vertex 2.3 16.1 -2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.8 15 -3.2
vertex 2.3 16.1 -3.2
vertex 2.3 16.1 -2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 3.9
vertex 12.4 8.1 2.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 2.9
vertex 12.8 8.6 2.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 3.9
vertex 11.3 9.7 2.9
vertex 10.9 9.1 3.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 2.9
vertex 10.9 9.1 2.9
vertex 10.9 9.1 3.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.3 9.7 3.9
vertex 10.9 9.1 3.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.9 9.1 3.9
vertex 12.4 8.1 3.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.9 9.1 2.9
vertex 11.3 9.7 2.9
vertex 12.4 8.1 2.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.3 9.7 2.9
vertex 12.8 8.6 2.9
vertex 12.4 8.1 2.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 3.9
vertex 10.9 9.1 2.9
vertex 12.4 8.1 3.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 2.9
vertex 12.4 8.1 2.9
vertex 12.4 8.1 3.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 3.9
vertex 12.8 8.6 2.9
vertex 11.3 9.7 3.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 2.9
vertex 11.3 9.7 2.9
vertex 11.3 9.7 3.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 2.4
vertex 12.4 8.1 1.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 1.4
vertex 12.8 8.6 1.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 2.4
vertex 11.3 9.7 1.4
vertex 10.9 9.1 2.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 1.4
vertex 10.9 9.1 1.4
vertex 10.9 9.1 2.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.3 9.7 2.4
vertex 10.9 9.1 2.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.9 9.1 2.4
vertex 12.4 8.1 2.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.9 9.1 1.4
vertex 11.3 9.7 1.4
vertex 12.4 8.1 1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.3 9.7 1.4
vertex 12.8 8.6 1.4
vertex 12.4 8.1 1.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 2.4
vertex 10.9 9.1 1.4
vertex 12.4 8.1 2.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 1.4
vertex 12.4 8.1 1.4
vertex 12.4 8.1 2.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 2.4
vertex 12.8 8.6 1.4
vertex 11.3 9.7 2.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 1.4
vertex 11.3 9.7 1.4
vertex 11.3 9.7 2.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14.3 6.7 3.1
vertex 14.3 6.7 2.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14.3 6.7 2.1
vertex 14.7 7.3 2.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 8.3 3.1
vertex 13.3 8.3 2.1
vertex 12.9 7.7 3.1
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 8.3 2.1
vertex 12.9 7.7 2.1
vertex 12.9 7.7 3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.3 8.3 3.1
vertex 12.9 7.7 3.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 7.7 3.1
vertex 14.3 6.7 3.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.9 7.7 2.1
vertex 13.3 8.3 2.1
vertex 14.3 6.7 2.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.3 8.3 2.1
vertex 14.7 7.3 2.1
vertex 14.3 6.7 2.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.9 7.7 3.1
vertex 12.9 7.7 2.1
vertex 14.3 6.7 3.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.9 7.7 2.1
vertex 14.3 6.7 2.1
vertex 14.3 6.7 3.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.7 7.3 3.1
vertex 14.7 7.3 2.1
vertex 13.3 8.3 3.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.7 7.3 2.1
vertex 13.3 8.3 2.1
vertex 13.3 8.3 3.1
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.8 13.3 2.9
vertex 4.8 13.3 1.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.8 13.3 1.9
vertex 5.2 13.9 1.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 3.8 15 2.9
vertex 3.8 15 1.9
vertex 3.4 14.4 2.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 3.8 15 1.9
vertex 3.4 14.4 1.9
vertex 3.4 14.4 2.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.8 15 2.9
vertex 3.4 14.4 2.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 14.4 2.9
vertex 4.8 13.3 2.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.4 14.4 1.9
vertex 3.8 15 1.9
vertex 4.8 13.3 1.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.8 15 1.9
vertex 5.2 13.9 1.9
vertex 4.8 13.3 1.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.4 14.4 2.9
vertex 3.4 14.4 1.9
vertex 4.8 13.3 2.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.4 14.4 1.9
vertex 4.8 13.3 1.9
vertex 4.8 13.3 2.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 5.2 13.9 2.9
vertex 5.2 13.9 1.9
vertex 3.8 15 2.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 5.2 13.9 1.9
vertex 3.8 15 1.9
vertex 3.8 15 2.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 14.5 1.5
vertex 3.2 14.5 0.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 14.5 0.5
vertex 3.6 15.1 0.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.1 16.1 1.5
vertex 2.1 16.1 0.5
vertex 1.7 15.5 1.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.1 16.1 0.5
vertex 1.7 15.5 0.5
vertex 1.7 15.5 1.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.1 16.1 1.5
vertex 1.7 15.5 1.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.7 15.5 1.5
vertex 3.2 14.5 1.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.7 15.5 0.5
vertex 2.1 16.1 0.5
vertex 3.2 14.5 0.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.1 16.1 0.5
vertex 3.6 15.1 0.5
vertex 3.2 14.5 0.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.7 15.5 1.5
vertex 1.7 15.5 0.5
vertex 3.2 14.5 1.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.7 15.5 0.5
vertex 3.2 14.5 0.5
vertex 3.2 14.5 1.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 15.1 1.5
vertex 3.6 15.1 0.5
vertex 2.1 16.1 1.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 15.1 0.5
vertex 2.1 16.1 0.5
vertex 2.1 16.1 1.5
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 1 16.1 4.1
vertex 1.1 16.2 4.1
vertex 1.9 15.5 4.5
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 1.1 16.2 4.1
vertex 2 15.6 4.5
vertex 1.9 15.5 4.5
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 1.9 15.5 4.5
vertex 2 15.6 4.5
vertex 2.3 15.3 5.6
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 2 15.6 4.5
vertex 2.3 15.3 5.6
vertex 2.3 15.3 5.6
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 2.3 15.3 5.6
vertex 2.3 15.3 5.6
vertex 1.9 15.5 6.7
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 2.3 15.3 5.6
vertex 2 15.6 6.7
vertex 1.9 15.5 6.7
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 1.9 15.5 6.7
vertex 2 15.6 6.7
vertex 1 16.1 7.1
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 2 15.6 6.7
vertex 1.1 16.2 7.1
vertex 1 16.1 7.1
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 1 16.1 7.1
vertex 1.1 16.2 7.1
vertex 0.1 16.8 6.7
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 1.1 16.2 7.1
vertex 0.2 16.8 6.7
vertex 0.1 16.8 6.7
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 0.1 16.8 6.7
vertex 0.2 16.8 6.7
vertex -0.2 17 5.6
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 0.2 16.8 6.7
vertex -0.1 17.1 5.6
vertex -0.2 17 5.6
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -0.2 17 5.6
vertex -0.1 17.1 5.6
vertex 0.1 16.8 4.5
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -0.1 17.1 5.6
vertex 0.2 16.8 4.5
vertex 0.1 16.8 4.5
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 0.1 16.8 4.5
vertex 0.2 16.8 4.5
vertex 1 16.1 4.1
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 0.2 16.8 4.5
vertex 1.1 16.2 4.1
vertex 1 16.1 4.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1 16.1 4.1
vertex 1.9 15.5 4.5
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.5 4.5
vertex 2.3 15.3 5.6
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 2.3 15.3 5.6
vertex 1.9 15.5 6.7
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.5 6.7
vertex 1 16.1 7.1
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1 16.1 7.1
vertex 0.1 16.8 6.7
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0.1 16.8 6.7
vertex -0.2 17 5.6
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.2 17 5.6
vertex 0.1 16.8 4.5
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0.1 16.8 4.5
vertex 1 16.1 4.1
vertex 1 16.1 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2 15.6 4.5
vertex 1.1 16.2 4.1
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.3 15.3 5.6
vertex 2 15.6 4.5
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2 15.6 6.7
vertex 2.3 15.3 5.6
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.1 16.2 7.1
vertex 2 15.6 6.7
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 16.8 6.7
vertex 1.1 16.2 7.1
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -0.1 17.1 5.6
vertex 0.2 16.8 6.7
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 16.8 4.5
vertex -0.1 17.1 5.6
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.1 16.2 4.1
vertex 0.2 16.8 4.5
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 14.8 6.5 4.1
vertex 14.9 6.6 4.1
vertex 15.7 5.9 4.5
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 14.9 6.6 4.1
vertex 15.8 5.9 4.5
vertex 15.7 5.9 4.5
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 15.7 5.9 4.5
vertex 15.8 5.9 4.5
vertex 16 5.6 5.6
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 15.8 5.9 4.5
vertex 16.1 5.7 5.6
vertex 16 5.6 5.6
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 16 5.6 5.6
vertex 16.1 5.7 5.6
vertex 15.7 5.9 6.7
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 16.1 5.7 5.6
vertex 15.8 5.9 6.7
vertex 15.7 5.9 6.7
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 15.7 5.9 6.7
vertex 15.8 5.9 6.7
vertex 14.8 6.5 7.1
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 15.8 5.9 6.7
vertex 14.9 6.6 7.1
vertex 14.8 6.5 7.1
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 14.8 6.5 7.1
vertex 14.9 6.6 7.1
vertex 13.9 7.1 6.7
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 14.9 6.6 7.1
vertex 14 7.2 6.7
vertex 13.9 7.1 6.7
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 13.9 7.1 6.7
vertex 14 7.2 6.7
vertex 13.6 7.3 5.6
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 14 7.2 6.7
vertex 13.6 7.4 5.6
vertex 13.6 7.3 5.6
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex 13.6 7.3 5.6
vertex 13.6 7.4 5.6
vertex 13.9 7.1 4.5
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex 13.6 7.4 5.6
vertex 14 7.2 4.5
vertex 13.9 7.1 4.5
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 13.9 7.1 4.5
vertex 14 7.2 4.5
vertex 14.8 6.5 4.1
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 14 7.2 4.5
vertex 14.9 6.6 4.1
vertex 14.8 6.5 4.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.8 6.5 4.1
vertex 15.7 5.9 4.5
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 15.7 5.9 4.5
vertex 16 5.6 5.6
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 16 5.6 5.6
vertex 15.7 5.9 6.7
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 15.7 5.9 6.7
vertex 14.8 6.5 7.1
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.8 6.5 7.1
vertex 13.9 7.1 6.7
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 13.9 7.1 6.7
vertex 13.6 7.3 5.6
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 13.6 7.3 5.6
vertex 13.9 7.1 4.5
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 13.9 7.1 4.5
vertex 14.8 6.5 4.1
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 15.8 5.9 4.5
vertex 14.9 6.6 4.1
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.1 5.7 5.6
vertex 15.8 5.9 4.5
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 15.8 5.9 6.7
vertex 16.1 5.7 5.6
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.9 6.6 7.1
vertex 15.8 5.9 6.7
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14 7.2 6.7
vertex 14.9 6.6 7.1
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 13.6 7.4 5.6
vertex 14 7.2 6.7
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14 7.2 4.5
vertex 13.6 7.4 5.6
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.9 6.6 4.1
vertex 14 7.2 4.5
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -10.5 -10 8.7
vertex -9 -11.1 -6.1
vertex -9.7 -8.8 8.7
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -9 -11.1 -6.1
vertex -8.2 -9.9 -6.1
vertex -9.7 -8.8 8.7
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -18.6 -2.6 7.3
vertex -17.1 -3.7 -7.5
vertex -19.4 -3.7 7.3
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -17.1 -3.7 -7.5
vertex -17.9 -4.8 -7.5
vertex -19.4 -3.7 7.3
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -18.6 -2.6 7.3
vertex -19.4 -3.7 7.3
vertex -9.7 -8.8 8.7
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -19.4 -3.7 7.3
vertex -10.5 -10 8.7
vertex -9.7 -8.8 8.7
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -17.9 -4.8 -7.5
vertex -17.1 -3.7 -7.5
vertex -9 -11.1 -6.1
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -17.1 -3.7 -7.5
vertex -8.2 -9.9 -6.1
vertex -9 -11.1 -6.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -19.4 -3.7 7.3
vertex -17.9 -4.8 -7.5
vertex -10.5 -10 8.7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -17.9 -4.8 -7.5
vertex -9 -11.1 -6.1
vertex -10.5 -10 8.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.7 -8.8 8.7
vertex -8.2 -9.9 -6.1
vertex -18.6 -2.6 7.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -8.2 -9.9 -6.1
vertex -17.1 -3.7 -7.5
vertex -18.6 -2.6 7.3
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -16.9 -6.5 6.3
vertex -16.7 -6.6 5.1
vertex -16.3 -5.7 6.3
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -16.7 -6.6 5.1
vertex -16.1 -5.8 5.1
vertex -16.3 -5.7 6.3
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -17.3 -5 6.1
vertex -17.1 -5.1 5
vertex -17.9 -5.8 6.1
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -17.1 -5.1 5
vertex -17.7 -5.9 5
vertex -17.9 -5.8 6.1
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -17.3 -5 6.1
vertex -17.9 -5.8 6.1
vertex -16.3 -5.7 6.3
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -17.9 -5.8 6.1
vertex -16.9 -6.5 6.3
vertex -16.3 -5.7 6.3
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -17.7 -5.9 5
vertex -17.1 -5.1 5
vertex -16.7 -6.6 5.1
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -17.1 -5.1 5
vertex -16.1 -5.8 5.1
vertex -16.7 -6.6 5.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -17.9 -5.8 6.1
vertex -17.7 -5.9 5
vertex -16.9 -6.5 6.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -17.7 -5.9 5
vertex -16.7 -6.6 5.1
vertex -16.9 -6.5 6.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -16.3 -5.7 6.3
vertex -16.1 -5.8 5.1
vertex -17.3 -5 6.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -16.1 -5.8 5.1
vertex -17.1 -5.1 5
vertex -17.3 -5 6.1
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -14.8 -7.9 6.6
vertex -14.7 -8 5.4
vertex -14.3 -7.1 6.6
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -14.7 -8 5.4
vertex -14.1 -7.2 5.4
vertex -14.3 -7.1 6.6
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -15.2 -6.4 6.5
vertex -15.1 -6.5 5.3
vertex -15.8 -7.2 6.5
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -15.1 -6.5 5.3
vertex -15.6 -7.4 5.3
vertex -15.8 -7.2 6.5
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -15.2 -6.4 6.5
vertex -15.8 -7.2 6.5
vertex -14.3 -7.1 6.6
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -15.8 -7.2 6.5
vertex -14.8 -7.9 6.6
vertex -14.3 -7.1 6.6
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -15.6 -7.4 5.3
vertex -15.1 -6.5 5.3
vertex -14.7 -8 5.4
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -15.1 -6.5 5.3
vertex -14.1 -7.2 5.4
vertex -14.7 -8 5.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -15.8 -7.2 6.5
vertex -15.6 -7.4 5.3
vertex -14.8 -7.9 6.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -15.6 -7.4 5.3
vertex -14.7 -8 5.4
vertex -14.8 -7.9 6.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -14.3 -7.1 6.6
vertex -14.1 -7.2 5.4
vertex -15.2 -6.4 6.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -14.1 -7.2 5.4
vertex -15.1 -6.5 5.3
vertex -15.2 -6.4 6.5
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -12.8 -9.4 7
vertex -12.6 -9.5 5.8
vertex -12.2 -8.5 7
endloop
endfacet
facet normal 0.81 -0.57 0.13
outer loop
vertex -12.6 -9.5 5.8
vertex -12 -8.7 5.8
vertex -12.2 -8.5 7
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -13.2 -7.9 6.8
vertex -13 -8 5.6
vertex -13.8 -8.7 6.8
endloop
endfacet
facet normal -0.81 0.57 -0.13
outer loop
vertex -13 -8 5.6
vertex -13.6 -8.8 5.6
vertex -13.8 -8.7 6.8
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -13.2 -7.9 6.8
vertex -13.8 -8.7 6.8
vertex -12.2 -8.5 7
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex -13.8 -8.7 6.8
vertex -12.8 -9.4 7
vertex -12.2 -8.5 7
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -13.6 -8.8 5.6
vertex -13 -8 5.6
vertex -12.6 -9.5 5.8
endloop
endfacet
facet normal 0.11 -0.07 -0.99
outer loop
vertex -13 -8 5.6
vertex -12 -8.7 5.8
vertex -12.6 -9.5 5.8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.8 -8.7 6.8
vertex -13.6 -8.8 5.6
vertex -12.8 -9.4 7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.6 -8.8 5.6
vertex -12.6 -9.5 5.8
vertex -12.8 -9.4 7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -12.2 -8.5 7
vertex -12 -8.7 5.8
vertex -13.2 -7.9 6.8
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -12 -8.7 5.8
vertex -13 -8 5.6
vertex -13.2 -7.9 6.8
endloop
endfacet
facet normal 0.41 -0.29 -0.87
outer loop
vertex -13.9 -8.1 -5.1
vertex -13.6 -7.7 -5.1
vertex -11.7 -9.7 -3.5
endloop
endfacet
facet normal 0.41 -0.29 -0.87
outer loop
vertex -13.6 -7.7 -5.1
vertex -11.4 -9.3 -3.5
vertex -11.7 -9.7 -3.5
endloop
endfacet
facet normal 0.79 -0.56 -0.26
outer loop
vertex -11.7 -9.7 -3.5
vertex -11.4 -9.3 -3.5
vertex -11 -10.1 -0.6
endloop
endfacet
facet normal 0.79 -0.56 -0.26
outer loop
vertex -11.4 -9.3 -3.5
vertex -10.7 -9.7 -0.6
vertex -11 -10.1 -0.6
endloop
endfacet
facet normal 0.71 -0.5 0.5
outer loop
vertex -11 -10.1 -0.6
vertex -10.7 -9.7 -0.6
vertex -12.2 -9.3 2.1
endloop
endfacet
facet normal 0.71 -0.5 0.5
outer loop
vertex -10.7 -9.7 -0.6
vertex -11.9 -8.9 2.1
vertex -12.2 -9.3 2.1
endloop
endfacet
facet normal 0.21 -0.15 0.97
outer loop
vertex -12.2 -9.3 2.1
vertex -11.9 -8.9 2.1
vertex -14.7 -7.5 2.9
endloop
endfacet
facet normal 0.21 -0.15 0.97
outer loop
vertex -11.9 -8.9 2.1
vertex -14.4 -7.1 2.9
vertex -14.7 -7.5 2.9
endloop
endfacet
facet normal -0.41 0.29 0.87
outer loop
vertex -14.7 -7.5 2.9
vertex -14.4 -7.1 2.9
vertex -16.9 -6 1.4
endloop
endfacet
facet normal -0.41 0.29 0.87
outer loop
vertex -14.4 -7.1 2.9
vertex -16.6 -5.6 1.4
vertex -16.9 -6 1.4
endloop
endfacet
facet normal -0.79 0.56 0.26
outer loop
vertex -16.9 -6 1.4
vertex -16.6 -5.6 1.4
vertex -17.5 -5.6 -1.6
endloop
endfacet
facet normal -0.79 0.56 0.26
outer loop
vertex -16.6 -5.6 1.4
vertex -17.2 -5.2 -1.6
vertex -17.5 -5.6 -1.6
endloop
endfacet
facet normal -0.71 0.5 -0.5
outer loop
vertex -17.5 -5.6 -1.6
vertex -17.2 -5.2 -1.6
vertex -16.2 -6.5 -4.3
endloop
endfacet
facet normal -0.71 0.5 -0.5
outer loop
vertex -17.2 -5.2 -1.6
vertex -16 -6 -4.3
vertex -16.2 -6.5 -4.3
endloop
endfacet
facet normal -0.21 0.15 -0.97
outer loop
vertex -16.2 -6.5 -4.3
vertex -16 -6 -4.3
vertex -13.9 -8.1 -5.1
endloop
endfacet
facet normal -0.21 0.15 -0.97
outer loop
vertex -16 -6 -4.3
vertex -13.6 -7.7 -5.1
vertex -13.9 -8.1 -5.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.9 -8.1 -5.1
vertex -11.7 -9.7 -3.5
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.7 -9.7 -3.5
vertex -11 -10.1 -0.6
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11 -10.1 -0.6
vertex -12.2 -9.3 2.1
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.2 -9.3 2.1
vertex -14.7 -7.5 2.9
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -14.7 -7.5 2.9
vertex -16.9 -6 1.4
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -16.9 -6 1.4
vertex -17.5 -5.6 -1.6
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -17.5 -5.6 -1.6
vertex -16.2 -6.5 -4.3
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -16.2 -6.5 -4.3
vertex -13.9 -8.1 -5.1
vertex -14.3 -7.8 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -11.4 -9.3 -3.5
vertex -13.6 -7.7 -5.1
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -10.7 -9.7 -0.6
vertex -11.4 -9.3 -3.5
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -11.9 -8.9 2.1
vertex -10.7 -9.7 -0.6
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -14.4 -7.1 2.9
vertex -11.9 -8.9 2.1
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -16.6 -5.6 1.4
vertex -14.4 -7.1 2.9
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -17.2 -5.2 -1.6
vertex -16.6 -5.6 1.4
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -16 -6 -4.3
vertex -17.2 -5.2 -1.6
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -13.6 -7.7 -5.1
vertex -16 -6 -4.3
vertex -14 -7.4 -1.1
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex 2.5 -19.1 8.7
vertex 2 -18.7 -6.3
vertex 3.3 -17.9 8.7
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex 2 -18.7 -6.3
vertex 2.8 -17.6 -6.3
vertex 3.3 -17.9 8.7
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -5.7 -11.6 9.1
vertex -6.2 -11.3 -5.9
vertex -6.5 -12.8 9.1
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -6.2 -11.3 -5.9
vertex -7 -12.4 -5.9
vertex -6.5 -12.8 9.1
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -5.7 -11.6 9.1
vertex -6.5 -12.8 9.1
vertex 3.3 -17.9 8.7
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -6.5 -12.8 9.1
vertex 2.5 -19.1 8.7
vertex 3.3 -17.9 8.7
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -7 -12.4 -5.9
vertex -6.2 -11.3 -5.9
vertex 2 -18.7 -6.3
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -6.2 -11.3 -5.9
vertex 2.8 -17.6 -6.3
vertex 2 -18.7 -6.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.5 -12.8 9.1
vertex -7 -12.4 -5.9
vertex 2.5 -19.1 8.7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7 -12.4 -5.9
vertex 2 -18.7 -6.3
vertex 2.5 -19.1 8.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.3 -17.9 8.7
vertex 2.8 -17.6 -6.3
vertex -5.7 -11.6 9.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.8 -17.6 -6.3
vertex -6.2 -11.3 -5.9
vertex -5.7 -11.6 9.1
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex -4.1 -15.4 7.5
vertex -4.1 -15.4 6.3
vertex -3.5 -14.6 7.5
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex -4.1 -15.4 6.3
vertex -3.5 -14.6 6.3
vertex -3.5 -14.6 7.5
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -4.5 -13.9 7.5
vertex -4.5 -13.9 6.3
vertex -5.1 -14.8 7.5
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -4.5 -13.9 6.3
vertex -5.1 -14.8 6.3
vertex -5.1 -14.8 7.5
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -4.5 -13.9 7.5
vertex -5.1 -14.8 7.5
vertex -3.5 -14.6 7.5
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -5.1 -14.8 7.5
vertex -4.1 -15.4 7.5
vertex -3.5 -14.6 7.5
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -5.1 -14.8 6.3
vertex -4.5 -13.9 6.3
vertex -4.1 -15.4 6.3
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -4.5 -13.9 6.3
vertex -3.5 -14.6 6.3
vertex -4.1 -15.4 6.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -5.1 -14.8 7.5
vertex -5.1 -14.8 6.3
vertex -4.1 -15.4 7.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -5.1 -14.8 6.3
vertex -4.1 -15.4 6.3
vertex -4.1 -15.4 7.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -3.5 -14.6 7.5
vertex -3.5 -14.6 6.3
vertex -4.5 -13.9 7.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -3.5 -14.6 6.3
vertex -4.5 -13.9 6.3
vertex -4.5 -13.9 7.5
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex -2.1 -16.9 7.4
vertex -2.1 -16.9 6.2
vertex -1.5 -16.1 7.4
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex -2.1 -16.9 6.2
vertex -1.5 -16.1 6.2
vertex -1.5 -16.1 7.4
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -2.5 -15.4 7.4
vertex -2.5 -15.4 6.2
vertex -3 -16.2 7.4
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -2.5 -15.4 6.2
vertex -3 -16.2 6.2
vertex -3 -16.2 7.4
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -2.5 -15.4 7.4
vertex -3 -16.2 7.4
vertex -1.5 -16.1 7.4
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -3 -16.2 7.4
vertex -2.1 -16.9 7.4
vertex -1.5 -16.1 7.4
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -3 -16.2 6.2
vertex -2.5 -15.4 6.2
vertex -2.1 -16.9 6.2
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -2.5 -15.4 6.2
vertex -1.5 -16.1 6.2
vertex -2.1 -16.9 6.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -3 -16.2 7.4
vertex -3 -16.2 6.2
vertex -2.1 -16.9 7.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -3 -16.2 6.2
vertex -2.1 -16.9 6.2
vertex -2.1 -16.9 7.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.5 -16.1 7.4
vertex -1.5 -16.1 6.2
vertex -2.5 -15.4 7.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.5 -16.1 6.2
vertex -2.5 -15.4 6.2
vertex -2.5 -15.4 7.4
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex 0.1 -18.4 7.3
vertex 0 -18.3 6.1
vertex 0.7 -17.5 7.3
endloop
endfacet
facet normal 0.82 -0.57 -0.04
outer loop
vertex 0 -18.3 6.1
vertex 0.6 -17.5 6.1
vertex 0.7 -17.5 7.3
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -0.3 -16.9 7.3
vertex -0.4 -16.8 6.1
vertex -0.9 -17.7 7.3
endloop
endfacet
facet normal -0.82 0.57 0.04
outer loop
vertex -0.4 -16.8 6.1
vertex -1 -17.6 6.1
vertex -0.9 -17.7 7.3
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -0.3 -16.9 7.3
vertex -0.9 -17.7 7.3
vertex 0.7 -17.5 7.3
endloop
endfacet
facet normal 0.03 -0.02 1
outer loop
vertex -0.9 -17.7 7.3
vertex 0.1 -18.4 7.3
vertex 0.7 -17.5 7.3
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -1 -17.6 6.1
vertex -0.4 -16.8 6.1
vertex 0 -18.3 6.1
endloop
endfacet
facet normal -0.03 0.02 -1
outer loop
vertex -0.4 -16.8 6.1
vertex 0.6 -17.5 6.1
vertex 0 -18.3 6.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.9 -17.7 7.3
vertex -1 -17.6 6.1
vertex 0.1 -18.4 7.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -1 -17.6 6.1
vertex 0 -18.3 6.1
vertex 0.1 -18.4 7.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.7 -17.5 7.3
vertex 0.6 -17.5 6.1
vertex -0.3 -16.9 7.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.6 -17.5 6.1
vertex -0.4 -16.8 6.1
vertex -0.3 -16.9 7.3
endloop
endfacet
facet normal 0.29 -0.2 -0.94
outer loop
vertex -2.6 -16 -4.3
vertex -2.4 -15.6 -4.3
vertex -0.3 -17.6 -3.2
endloop
endfacet
facet normal 0.29 -0.2 -0.94
outer loop
vertex -2.4 -15.6 -4.3
vertex -0.1 -17.2 -3.2
vertex -0.3 -17.6 -3.2
endloop
endfacet
facet normal 0.75 -0.52 -0.42
outer loop
vertex -0.3 -17.6 -3.2
vertex -0.1 -17.2 -3.2
vertex 0.7 -18.3 -0.5
endloop
endfacet
facet normal 0.75 -0.52 -0.42
outer loop
vertex -0.1 -17.2 -3.2
vertex 1 -17.9 -0.5
vertex 0.7 -18.3 -0.5
endloop
endfacet
facet normal 0.77 -0.54 0.35
outer loop
vertex 0.7 -18.3 -0.5
vertex 1 -17.9 -0.5
vertex -0.1 -17.8 2.4
endloop
endfacet
facet normal 0.77 -0.54 0.35
outer loop
vertex 1 -17.9 -0.5
vertex 0.2 -17.3 2.4
vertex -0.1 -17.8 2.4
endloop
endfacet
facet normal 0.34 -0.24 0.91
outer loop
vertex -0.1 -17.8 2.4
vertex 0.2 -17.3 2.4
vertex -2.4 -16.1 3.7
endloop
endfacet
facet normal 0.34 -0.24 0.91
outer loop
vertex 0.2 -17.3 2.4
vertex -2.1 -15.7 3.7
vertex -2.4 -16.1 3.7
endloop
endfacet
facet normal -0.29 0.2 0.94
outer loop
vertex -2.4 -16.1 3.7
vertex -2.1 -15.7 3.7
vertex -4.8 -14.5 2.6
endloop
endfacet
facet normal -0.29 0.2 0.94
outer loop
vertex -2.1 -15.7 3.7
vertex -4.5 -14.1 2.6
vertex -4.8 -14.5 2.6
endloop
endfacet
facet normal -0.75 0.52 0.42
outer loop
vertex -4.8 -14.5 2.6
vertex -4.5 -14.1 2.6
vertex -5.8 -13.7 -0.1
endloop
endfacet
facet normal -0.75 0.52 0.42
outer loop
vertex -4.5 -14.1 2.6
vertex -5.5 -13.3 -0.1
vertex -5.8 -13.7 -0.1
endloop
endfacet
facet normal -0.77 0.54 -0.35
outer loop
vertex -5.8 -13.7 -0.1
vertex -5.5 -13.3 -0.1
vertex -4.9 -14.4 -3
endloop
endfacet
facet normal -0.77 0.54 -0.35
outer loop
vertex -5.5 -13.3 -0.1
vertex -4.6 -14 -3
vertex -4.9 -14.4 -3
endloop
endfacet
facet normal -0.34 0.24 -0.91
outer loop
vertex -4.9 -14.4 -3
vertex -4.6 -14 -3
vertex -2.6 -16 -4.3
endloop
endfacet
facet normal -0.34 0.24 -0.91
outer loop
vertex -4.6 -14 -3
vertex -2.4 -15.6 -4.3
vertex -2.6 -16 -4.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.6 -16 -4.3
vertex -0.3 -17.6 -3.2
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.3 -17.6 -3.2
vertex 0.7 -18.3 -0.5
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0.7 -18.3 -0.5
vertex -0.1 -17.8 2.4
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.1 -17.8 2.4
vertex -2.4 -16.1 3.7
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.4 -16.1 3.7
vertex -4.8 -14.5 2.6
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -4.8 -14.5 2.6
vertex -5.8 -13.7 -0.1
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -5.8 -13.7 -0.1
vertex -4.9 -14.4 -3
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -4.9 -14.4 -3
vertex -2.6 -16 -4.3
vertex -2.6 -16 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -0.1 -17.2 -3.2
vertex -2.4 -15.6 -4.3
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1 -17.9 -0.5
vertex -0.1 -17.2 -3.2
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 -17.3 2.4
vertex 1 -17.9 -0.5
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -2.1 -15.7 3.7
vertex 0.2 -17.3 2.4
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -4.5 -14.1 2.6
vertex -2.1 -15.7 3.7
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -5.5 -13.3 -0.1
vertex -4.5 -14.1 2.6
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -4.6 -14 -3
vertex -5.5 -13.3 -0.1
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -2.4 -15.6 -4.3
vertex -4.6 -14 -3
vertex -2.3 -15.6 -0.3
endloop
endfacet
facet normal 0.18 -0.89 -0.4
outer loop
vertex -8.2 -3.8 25.8
vertex -10.1 -5.2 28
vertex -8.8 -3.6 25.2
endloop
endfacet
facet normal 0.17 -0.9 -0.4
outer loop
vertex -10.1 -5.2 28
vertex -10.6 -4.9 27.3
vertex -8.8 -3.6 25.2
endloop
endfacet
facet normal -0.77 0.11 -0.62
outer loop
vertex -8.8 -3.6 25.2
vertex -10.6 -4.9 27.3
vertex -9 -2.9 25.6
endloop
endfacet
facet normal -0.77 0.11 -0.63
outer loop
vertex -10.6 -4.9 27.3
vertex -10.8 -4.1 27.7
vertex -9 -2.9 25.6
endloop
endfacet
facet normal -0.18 0.89 0.4
outer loop
vertex -9 -2.9 25.6
vertex -10.8 -4.1 27.7
vertex -8.3 -3 26.2
endloop
endfacet
facet normal -0.18 0.89 0.4
outer loop
vertex -10.8 -4.1 27.7
vertex -10.3 -4.4 28.4
vertex -8.3 -3 26.2
endloop
endfacet
facet normal 0.77 -0.12 0.63
outer loop
vertex -8.3 -3 26.2
vertex -10.3 -4.4 28.4
vertex -8.2 -3.8 25.8
endloop
endfacet
facet normal 0.77 -0.11 0.63
outer loop
vertex -10.3 -4.4 28.4
vertex -10.1 -5.2 28
vertex -8.2 -3.8 25.8
endloop
endfacet
facet normal 0.38 -0.77 -0.52
outer loop
vertex -10.1 -5.2 28
vertex -13.2 -6.3 27.3
vertex -10.6 -4.9 27.3
endloop
endfacet
facet normal 0.4 -0.79 -0.46
outer loop
vertex -13.2 -6.3 27.3
vertex -12.9 -5.6 26.6
vertex -10.6 -4.9 27.3
endloop
endfacet
facet normal 0.11 0.47 -0.88
outer loop
vertex -10.6 -4.9 27.3
vertex -12.9 -5.6 26.6
vertex -10.8 -4.1 27.7
endloop
endfacet
facet normal 0.07 0.51 -0.86
outer loop
vertex -12.9 -5.6 26.6
vertex -13.3 -5 27
vertex -10.8 -4.1 27.7
endloop
endfacet
facet normal -0.39 0.75 0.53
outer loop
vertex -10.8 -4.1 27.7
vertex -13.3 -5 27
vertex -10.3 -4.4 28.4
endloop
endfacet
facet normal -0.38 0.8 0.47
outer loop
vertex -13.3 -5 27
vertex -13.6 -5.5 27.7
vertex -10.3 -4.4 28.4
endloop
endfacet
facet normal -0.04 -0.46 0.89
outer loop
vertex -10.3 -4.4 28.4
vertex -13.6 -5.5 27.7
vertex -10.1 -5.2 28
endloop
endfacet
facet normal -0.03 -0.49 0.87
outer loop
vertex -13.6 -5.5 27.7
vertex -13.2 -6.3 27.3
vertex -10.1 -5.2 28
endloop
endfacet
facet normal 0.47 -0.78 -0.41
outer loop
vertex -13.2 -6.3 27.3
vertex -15.7 -6.7 25.3
vertex -12.9 -5.6 26.6
endloop
endfacet
facet normal 0.47 -0.78 -0.41
outer loop
vertex -15.7 -6.7 25.3
vertex -15.3 -6.1 24.7
vertex -12.9 -5.6 26.6
endloop
endfacet
facet normal 0.41 0.6 -0.68
outer loop
vertex -12.9 -5.6 26.6
vertex -15.3 -6.1 24.7
vertex -13.3 -5 27
endloop
endfacet
facet normal 0.41 0.6 -0.68
outer loop
vertex -15.3 -6.1 24.7
vertex -15.8 -5.4 25.1
vertex -13.3 -5 27
endloop
endfacet
facet normal -0.47 0.78 0.41
outer loop
vertex -13.3 -5 27
vertex -15.8 -5.4 25.1
vertex -13.6 -5.5 27.7
endloop
endfacet
facet normal -0.47 0.78 0.41
outer loop
vertex -15.8 -5.4 25.1
vertex -16.2 -6 25.7
vertex -13.6 -5.5 27.7
endloop
endfacet
facet normal -0.41 -0.6 0.68
outer loop
vertex -13.6 -5.5 27.7
vertex -16.2 -6 25.7
vertex -13.2 -6.3 27.3
endloop
endfacet
facet normal -0.41 -0.6 0.68
outer loop
vertex -16.2 -6 25.7
vertex -15.7 -6.7 25.3
vertex -13.2 -6.3 27.3
endloop
endfacet
facet normal 0.51 -0.77 -0.38
outer loop
vertex -15.7 -6.7 25.3
vertex -17.9 -7.1 23
vertex -15.3 -6.1 24.7
endloop
endfacet
facet normal 0.51 -0.77 -0.38
outer loop
vertex -17.9 -7.1 23
vertex -17.4 -6.5 22.5
vertex -15.3 -6.1 24.7
endloop
endfacet
facet normal 0.51 0.62 -0.6
outer loop
vertex -15.3 -6.1 24.7
vertex -17.4 -6.5 22.5
vertex -15.8 -5.4 25.1
endloop
endfacet
facet normal 0.51 0.62 -0.6
outer loop
vertex -17.4 -6.5 22.5
vertex -17.9 -5.8 22.9
vertex -15.8 -5.4 25.1
endloop
endfacet
facet normal -0.51 0.77 0.38
outer loop
vertex -15.8 -5.4 25.1
vertex -17.9 -5.8 22.9
vertex -16.2 -6 25.7
endloop
endfacet
facet normal -0.51 0.77 0.38
outer loop
vertex -17.9 -5.8 22.9
vertex -18.4 -6.4 23.4
vertex -16.2 -6 25.7
endloop
endfacet
facet normal -0.51 -0.62 0.6
outer loop
vertex -16.2 -6 25.7
vertex -18.4 -6.4 23.4
vertex -15.7 -6.7 25.3
endloop
endfacet
facet normal -0.51 -0.62 0.6
outer loop
vertex -18.4 -6.4 23.4
vertex -17.9 -7.1 23
vertex -15.7 -6.7 25.3
endloop
endfacet
facet normal 0.58 -0.76 -0.31
outer loop
vertex -17.9 -7.1 23
vertex -19.7 -7.4 20.5
vertex -17.4 -6.5 22.5
endloop
endfacet
facet normal 0.58 -0.76 -0.31
outer loop
vertex -19.7 -7.4 20.5
vertex -19.2 -6.8 20.1
vertex -17.4 -6.5 22.5
endloop
endfacet
facet normal 0.58 0.64 -0.5
outer loop
vertex -17.4 -6.5 22.5
vertex -19.2 -6.8 20.1
vertex -17.9 -5.8 22.9
endloop
endfacet
facet normal 0.59 0.64 -0.5
outer loop
vertex -19.2 -6.8 20.1
vertex -19.7 -6.1 20.3
vertex -17.9 -5.8 22.9
endloop
endfacet
facet normal -0.58 0.76 0.31
outer loop
vertex -17.9 -5.8 22.9
vertex -19.7 -6.1 20.3
vertex -18.4 -6.4 23.4
endloop
endfacet
facet normal -0.58 0.76 0.31
outer loop
vertex -19.7 -6.1 20.3
vertex -20.3 -6.7 20.7
vertex -18.4 -6.4 23.4
endloop
endfacet
facet normal -0.58 -0.64 0.5
outer loop
vertex -18.4 -6.4 23.4
vertex -20.3 -6.7 20.7
vertex -17.9 -7.1 23
endloop
endfacet
facet normal -0.59 -0.64 0.5
outer loop
vertex -20.3 -6.7 20.7
vertex -19.7 -7.4 20.5
vertex -17.9 -7.1 23
endloop
endfacet
facet normal 0.67 -0.73 -0.11
outer loop
vertex -19.7 -7.4 20.5
vertex -20.6 -7.8 17.5
vertex -19.2 -6.8 20.1
endloop
endfacet
facet normal 0.67 -0.73 -0.11
outer loop
vertex -20.6 -7.8 17.5
vertex -19.9 -7.2 17.3
vertex -19.2 -6.8 20.1
endloop
endfacet
facet normal 0.7 0.66 -0.27
outer loop
vertex -19.2 -6.8 20.1
vertex -19.9 -7.2 17.3
vertex -19.7 -6.1 20.3
endloop
endfacet
facet normal 0.69 0.66 -0.27
outer loop
vertex -19.9 -7.2 17.3
vertex -20.5 -6.5 17.3
vertex -19.7 -6.1 20.3
endloop
endfacet
facet normal -0.67 0.73 0.11
outer loop
vertex -19.7 -6.1 20.3
vertex -20.5 -6.5 17.3
vertex -20.3 -6.7 20.7
endloop
endfacet
facet normal -0.67 0.73 0.11
outer loop
vertex -20.5 -6.5 17.3
vertex -21.2 -7.1 17.5
vertex -20.3 -6.7 20.7
endloop
endfacet
facet normal -0.69 -0.66 0.28
outer loop
vertex -20.3 -6.7 20.7
vertex -21.2 -7.1 17.5
vertex -19.7 -7.4 20.5
endloop
endfacet
facet normal -0.69 -0.66 0.27
outer loop
vertex -21.2 -7.1 17.5
vertex -20.6 -7.8 17.5
vertex -19.7 -7.4 20.5
endloop
endfacet
facet normal 0.69 -0.72 0.05
outer loop
vertex -20.6 -7.8 17.5
vertex -20.6 -8 14.3
vertex -19.9 -7.2 17.3
endloop
endfacet
facet normal 0.69 -0.72 0.06
outer loop
vertex -20.6 -8 14.3
vertex -19.9 -7.4 14.3
vertex -19.9 -7.2 17.3
endloop
endfacet
facet normal 0.73 0.69 -0.05
outer loop
vertex -19.9 -7.2 17.3
vertex -19.9 -7.4 14.3
vertex -20.5 -6.5 17.3
endloop
endfacet
facet normal 0.73 0.69 -0.05
outer loop
vertex -19.9 -7.4 14.3
vertex -20.6 -6.7 14.2
vertex -20.5 -6.5 17.3
endloop
endfacet
facet normal -0.69 0.72 -0.06
outer loop
vertex -20.5 -6.5 17.3
vertex -20.6 -6.7 14.2
vertex -21.2 -7.1 17.5
endloop
endfacet
facet normal -0.69 0.72 -0.05
outer loop
vertex -20.6 -6.7 14.2
vertex -21.3 -7.3 14.2
vertex -21.2 -7.1 17.5
endloop
endfacet
facet normal -0.73 -0.69 0.05
outer loop
vertex -21.2 -7.1 17.5
vertex -21.3 -7.3 14.2
vertex -20.6 -7.8 17.5
endloop
endfacet
facet normal -0.73 -0.69 0.05
outer loop
vertex -21.3 -7.3 14.2
vertex -20.6 -8 14.3
vertex -20.6 -7.8 17.5
endloop
endfacet
facet normal 0.69 -0.71 0.11
outer loop
vertex -20.6 -8 14.3
vertex -20 -8.1 11.1
vertex -19.9 -7.4 14.3
endloop
endfacet
facet normal 0.68 -0.72 0.11
outer loop
vertex -20 -8.1 11.1
vertex -19.4 -7.4 11.3
vertex -19.9 -7.4 14.3
endloop
endfacet
facet normal 0.71 0.7 0.12
outer loop
vertex -19.9 -7.4 14.3
vertex -19.4 -7.4 11.3
vertex -20.6 -6.7 14.2
endloop
endfacet
facet normal 0.71 0.7 0.12
outer loop
vertex -19.4 -7.4 11.3
vertex -20.1 -6.7 11.2
vertex -20.6 -6.7 14.2
endloop
endfacet
facet normal -0.69 0.71 -0.11
outer loop
vertex -20.6 -6.7 14.2
vertex -20.1 -6.7 11.2
vertex -21.3 -7.3 14.2
endloop
endfacet
facet normal -0.68 0.72 -0.11
outer loop
vertex -20.1 -6.7 11.2
vertex -20.7 -7.4 11
vertex -21.3 -7.3 14.2
endloop
endfacet
facet normal -0.71 -0.7 -0.12
outer loop
vertex -21.3 -7.3 14.2
vertex -20.7 -7.4 11
vertex -20.6 -8 14.3
endloop
endfacet
facet normal -0.71 -0.7 -0.12
outer loop
vertex -20.7 -7.4 11
vertex -20 -8.1 11.1
vertex -20.6 -8 14.3
endloop
endfacet
facet normal 0.68 -0.72 0.16
outer loop
vertex -20 -8.1 11.1
vertex -18.8 -7.5 8.1
vertex -19.4 -7.4 11.3
endloop
endfacet
facet normal 0.67 -0.73 0.16
outer loop
vertex -18.8 -7.5 8.1
vertex -18.2 -6.9 8.6
vertex -19.4 -7.4 11.3
endloop
endfacet
facet normal 0.64 0.67 0.39
outer loop
vertex -19.4 -7.4 11.3
vertex -18.2 -6.9 8.6
vertex -20.1 -6.7 11.2
endloop
endfacet
facet normal 0.64 0.67 0.39
outer loop
vertex -18.2 -6.9 8.6
vertex -18.9 -6.2 8.4
vertex -20.1 -6.7 11.2
endloop
endfacet
facet normal -0.68 0.72 -0.16
outer loop
vertex -20.1 -6.7 11.2
vertex -18.9 -6.2 8.4
vertex -20.7 -7.4 11
endloop
endfacet
facet normal -0.67 0.73 -0.16
outer loop
vertex -18.9 -6.2 8.4
vertex -19.4 -6.8 7.9
vertex -20.7 -7.4 11
endloop
endfacet
facet normal -0.64 -0.67 -0.39
outer loop
vertex -20.7 -7.4 11
vertex -19.4 -6.8 7.9
vertex -20 -8.1 11.1
endloop
endfacet
facet normal -0.64 -0.67 -0.39
outer loop
vertex -19.4 -6.8 7.9
vertex -18.8 -7.5 8.1
vertex -20 -8.1 11.1
endloop
endfacet
facet normal 0.65 -0.73 0.19
outer loop
vertex -18.8 -7.5 8.1
vertex -17.2 -6.8 5.5
vertex -18.2 -6.9 8.6
endloop
endfacet
facet normal 0.65 -0.73 0.19
outer loop
vertex -17.2 -6.8 5.5
vertex -16.6 -6.2 5.9
vertex -18.2 -6.9 8.6
endloop
endfacet
facet normal 0.57 0.64 0.52
outer loop
vertex -18.2 -6.9 8.6
vertex -16.6 -6.2 5.9
vertex -18.9 -6.2 8.4
endloop
endfacet
facet normal 0.57 0.64 0.52
outer loop
vertex -16.6 -6.2 5.9
vertex -17.3 -5.5 5.8
vertex -18.9 -6.2 8.4
endloop
endfacet
facet normal -0.65 0.73 -0.19
outer loop
vertex -18.9 -6.2 8.4
vertex -17.3 -5.5 5.8
vertex -19.4 -6.8 7.9
endloop
endfacet
facet normal -0.65 0.73 -0.19
outer loop
vertex -17.3 -5.5 5.8
vertex -17.8 -6.1 5.3
vertex -19.4 -6.8 7.9
endloop
endfacet
facet normal -0.57 -0.64 -0.52
outer loop
vertex -19.4 -6.8 7.9
vertex -17.8 -6.1 5.3
vertex -18.8 -7.5 8.1
endloop
endfacet
facet normal -0.57 -0.64 -0.52
outer loop
vertex -17.8 -6.1 5.3
vertex -17.2 -6.8 5.5
vertex -18.8 -7.5 8.1
endloop
endfacet
facet normal 0.23 -0.88 -0.41
outer loop
vertex -6 -5.2 25.7
vertex -7.2 -6.7 28.1
vertex -6.7 -5.2 25.2
endloop
endfacet
facet normal 0.23 -0.88 -0.41
outer loop
vertex -7.2 -6.7 28.1
vertex -8 -6.6 27.6
vertex -6.7 -5.2 25.2
endloop
endfacet
facet normal -0.87 -0.01 -0.48
outer loop
vertex -6.7 -5.2 25.2
vertex -8 -6.6 27.6
vertex -7 -4.4 25.7
endloop
endfacet
facet normal -0.87 -0.01 -0.48
outer loop
vertex -8 -6.6 27.6
vertex -8.2 -5.8 28
vertex -7 -4.4 25.7
endloop
endfacet
facet normal -0.23 0.88 0.41
outer loop
vertex -7 -4.4 25.7
vertex -8.2 -5.8 28
vertex -6.2 -4.5 26.2
endloop
endfacet
facet normal -0.23 0.88 0.41
outer loop
vertex -8.2 -5.8 28
vertex -7.5 -5.8 28.5
vertex -6.2 -4.5 26.2
endloop
endfacet
facet normal 0.87 0.01 0.48
outer loop
vertex -6.2 -4.5 26.2
vertex -7.5 -5.8 28.5
vertex -6 -5.2 25.7
endloop
endfacet
facet normal 0.87 0.01 0.48
outer loop
vertex -7.5 -5.8 28.5
vertex -7.2 -6.7 28.1
vertex -6 -5.2 25.7
endloop
endfacet
facet normal 0.5 -0.39 -0.78
outer loop
vertex -7.2 -6.7 28.1
vertex -9.2 -8.6 27.8
vertex -8 -6.6 27.6
endloop
endfacet
facet normal 0.61 -0.44 -0.67
outer loop
vertex -9.2 -8.6 27.8
vertex -9.3 -7.9 27.3
vertex -8 -6.6 27.6
endloop
endfacet
facet normal -0.2 0.42 -0.89
outer loop
vertex -8 -6.6 27.6
vertex -9.3 -7.9 27.3
vertex -8.2 -5.8 28
endloop
endfacet
facet normal -0.33 0.47 -0.82
outer loop
vertex -9.3 -7.9 27.3
vertex -10.1 -7.6 27.7
vertex -8.2 -5.8 28
endloop
endfacet
facet normal -0.5 0.36 0.78
outer loop
vertex -8.2 -5.8 28
vertex -10.1 -7.6 27.7
vertex -7.5 -5.8 28.5
endloop
endfacet
facet normal -0.54 0.46 0.7
outer loop
vertex -10.1 -7.6 27.7
vertex -10 -8.3 28.3
vertex -7.5 -5.8 28.5
endloop
endfacet
facet normal 0.3 -0.38 0.88
outer loop
vertex -7.5 -5.8 28.5
vertex -10 -8.3 28.3
vertex -7.2 -6.7 28.1
endloop
endfacet
facet normal 0.34 -0.46 0.82
outer loop
vertex -10 -8.3 28.3
vertex -9.2 -8.6 27.8
vertex -7.2 -6.7 28.1
endloop
endfacet
facet normal 0.86 -0.24 -0.45
outer loop
vertex -9.2 -8.6 27.8
vertex -10.7 -10.1 25.6
vertex -9.3 -7.9 27.3
endloop
endfacet
facet normal 0.87 -0.24 -0.44
outer loop
vertex -10.7 -10.1 25.6
vertex -10.8 -9.3 25.2
vertex -9.3 -7.9 27.3
endloop
endfacet
facet normal -0.03 0.84 -0.53
outer loop
vertex -9.3 -7.9 27.3
vertex -10.8 -9.3 25.2
vertex -10.1 -7.6 27.7
endloop
endfacet
facet normal -0.03 0.84 -0.53
outer loop
vertex -10.8 -9.3 25.2
vertex -11.6 -9.1 25.6
vertex -10.1 -7.6 27.7
endloop
endfacet
facet normal -0.86 0.24 0.45
outer loop
vertex -10.1 -7.6 27.7
vertex -11.6 -9.1 25.6
vertex -10 -8.3 28.3
endloop
endfacet
facet normal -0.87 0.24 0.44
outer loop
vertex -11.6 -9.1 25.6
vertex -11.5 -9.9 26
vertex -10 -8.3 28.3
endloop
endfacet
facet normal 0.03 -0.84 0.54
outer loop
vertex -10 -8.3 28.3
vertex -11.5 -9.9 26
vertex -9.2 -8.6 27.8
endloop
endfacet
facet normal 0.03 -0.84 0.53
outer loop
vertex -11.5 -9.9 26
vertex -10.7 -10.1 25.6
vertex -9.2 -8.6 27.8
endloop
endfacet
facet normal 0.91 -0.21 -0.38
outer loop
vertex -10.7 -10.1 25.6
vertex -12.1 -11.3 23.1
vertex -10.8 -9.3 25.2
endloop
endfacet
facet normal 0.91 -0.21 -0.38
outer loop
vertex -12.1 -11.3 23.1
vertex -12.1 -10.5 22.8
vertex -10.8 -9.3 25.2
endloop
endfacet
facet normal 0.01 0.89 -0.45
outer loop
vertex -10.8 -9.3 25.2
vertex -12.1 -10.5 22.8
vertex -11.6 -9.1 25.6
endloop
endfacet
facet normal 0.01 0.89 -0.45
outer loop
vertex -12.1 -10.5 22.8
vertex -12.9 -10.2 23.1
vertex -11.6 -9.1 25.6
endloop
endfacet
facet normal -0.91 0.21 0.38
outer loop
vertex -11.6 -9.1 25.6
vertex -12.9 -10.2 23.1
vertex -11.5 -9.9 26
endloop
endfacet
facet normal -0.91 0.21 0.38
outer loop
vertex -12.9 -10.2 23.1
vertex -12.9 -11.1 23.5
vertex -11.5 -9.9 26
endloop
endfacet
facet normal -0.01 -0.89 0.45
outer loop
vertex -11.5 -9.9 26
vertex -12.9 -11.1 23.5
vertex -10.7 -10.1 25.6
endloop
endfacet
facet normal -0.01 -0.89 0.45
outer loop
vertex -12.9 -11.1 23.5
vertex -12.1 -11.3 23.1
vertex -10.7 -10.1 25.6
endloop
endfacet
facet normal 0.94 -0.18 -0.31
outer loop
vertex -12.1 -11.3 23.1
vertex -13.1 -12.3 20.5
vertex -12.1 -10.5 22.8
endloop
endfacet
facet normal 0.94 -0.18 -0.31
outer loop
vertex -13.1 -12.3 20.5
vertex -13.1 -11.4 20.2
vertex -12.1 -10.5 22.8
endloop
endfacet
facet normal 0.05 0.93 -0.37
outer loop
vertex -12.1 -10.5 22.8
vertex -13.1 -11.4 20.2
vertex -12.9 -10.2 23.1
endloop
endfacet
facet normal 0.05 0.93 -0.37
outer loop
vertex -13.1 -11.4 20.2
vertex -14 -11.2 20.4
vertex -12.9 -10.2 23.1
endloop
endfacet
facet normal -0.94 0.18 0.31
outer loop
vertex -12.9 -10.2 23.1
vertex -14 -11.2 20.4
vertex -12.9 -11.1 23.5
endloop
endfacet
facet normal -0.94 0.18 0.31
outer loop
vertex -14 -11.2 20.4
vertex -14 -12.2 20.7
vertex -12.9 -11.1 23.5
endloop
endfacet
facet normal -0.05 -0.93 0.37
outer loop
vertex -12.9 -11.1 23.5
vertex -14 -12.2 20.7
vertex -12.1 -11.3 23.1
endloop
endfacet
facet normal -0.05 -0.93 0.37
outer loop
vertex -14 -12.2 20.7
vertex -13.1 -12.3 20.5
vertex -12.1 -11.3 23.1
endloop
endfacet
facet normal 0.98 -0.14 -0.17
outer loop
vertex -13.1 -12.3 20.5
vertex -13.7 -12.8 17.5
vertex -13.1 -11.4 20.2
endloop
endfacet
facet normal 0.98 -0.14 -0.17
outer loop
vertex -13.7 -12.8 17.5
vertex -13.6 -12 17.4
vertex -13.1 -11.4 20.2
endloop
endfacet
facet normal 0.11 0.97 -0.22
outer loop
vertex -13.1 -11.4 20.2
vertex -13.6 -12 17.4
vertex -14 -11.2 20.4
endloop
endfacet
facet normal 0.11 0.97 -0.22
outer loop
vertex -13.6 -12 17.4
vertex -14.6 -11.9 17.5
vertex -14 -11.2 20.4
endloop
endfacet
facet normal -0.98 0.14 0.17
outer loop
vertex -14 -11.2 20.4
vertex -14.6 -11.9 17.5
vertex -14 -12.2 20.7
endloop
endfacet
facet normal -0.98 0.14 0.17
outer loop
vertex -14.6 -11.9 17.5
vertex -14.7 -12.8 17.6
vertex -14 -12.2 20.7
endloop
endfacet
facet normal -0.11 -0.97 0.22
outer loop
vertex -14 -12.2 20.7
vertex -14.7 -12.8 17.6
vertex -13.1 -12.3 20.5
endloop
endfacet
facet normal -0.11 -0.97 0.22
outer loop
vertex -14.7 -12.8 17.6
vertex -13.7 -12.8 17.5
vertex -13.1 -12.3 20.5
endloop
endfacet
facet normal 0.99 -0.12 -0.02
outer loop
vertex -13.7 -12.8 17.5
vertex -13.9 -13 14.4
vertex -13.6 -12 17.4
endloop
endfacet
facet normal 0.99 -0.12 -0.02
outer loop
vertex -13.9 -13 14.4
vertex -13.7 -12.1 14.5
vertex -13.6 -12 17.4
endloop
endfacet
facet normal 0.12 0.99 -0.05
outer loop
vertex -13.6 -12 17.4
vertex -13.7 -12.1 14.5
vertex -14.6 -11.9 17.5
endloop
endfacet
facet normal 0.12 0.99 -0.05
outer loop
vertex -13.7 -12.1 14.5
vertex -14.6 -12 14.5
vertex -14.6 -11.9 17.5
endloop
endfacet
facet normal -0.99 0.12 0.02
outer loop
vertex -14.6 -11.9 17.5
vertex -14.6 -12 14.5
vertex -14.7 -12.8 17.6
endloop
endfacet
facet normal -0.99 0.12 0.02
outer loop
vertex -14.6 -12 14.5
vertex -14.7 -12.9 14.4
vertex -14.7 -12.8 17.6
endloop
endfacet
facet normal -0.12 -0.99 0.05
outer loop
vertex -14.7 -12.8 17.6
vertex -14.7 -12.9 14.4
vertex -13.7 -12.8 17.5
endloop
endfacet
facet normal -0.12 -0.99 0.05
outer loop
vertex -14.7 -12.9 14.4
vertex -13.9 -13 14.4
vertex -13.7 -12.8 17.5
endloop
endfacet
facet normal 0.99 -0.12 0.03
outer loop
vertex -13.9 -13 14.4
vertex -13.7 -12.6 11.3
vertex -13.7 -12.1 14.5
endloop
endfacet
facet normal 0.99 -0.12 0.03
outer loop
vertex -13.7 -12.6 11.3
vertex -13.6 -11.7 11.6
vertex -13.7 -12.1 14.5
endloop
endfacet
facet normal 0.11 0.98 0.14
outer loop
vertex -13.7 -12.1 14.5
vertex -13.6 -11.7 11.6
vertex -14.6 -12 14.5
endloop
endfacet
facet normal 0.11 0.98 0.14
outer loop
vertex -13.6 -11.7 11.6
vertex -14.5 -11.6 11.5
vertex -14.6 -12 14.5
endloop
endfacet
facet normal -0.99 0.12 -0.03
outer loop
vertex -14.6 -12 14.5
vertex -14.5 -11.6 11.5
vertex -14.7 -12.9 14.4
endloop
endfacet
facet normal -0.99 0.12 -0.03
outer loop
vertex -14.5 -11.6 11.5
vertex -14.6 -12.5 11.3
vertex -14.7 -12.9 14.4
endloop
endfacet
facet normal -0.11 -0.98 -0.14
outer loop
vertex -14.7 -12.9 14.4
vertex -14.6 -12.5 11.3
vertex -13.9 -13 14.4
endloop
endfacet
facet normal -0.11 -0.98 -0.14
outer loop
vertex -14.6 -12.5 11.3
vertex -13.7 -12.6 11.3
vertex -13.9 -13 14.4
endloop
endfacet
facet normal 0.99 -0.13 0.08
outer loop
vertex -13.7 -12.6 11.3
vertex -13.2 -11.2 8.5
vertex -13.6 -11.7 11.6
endloop
endfacet
facet normal 0.99 -0.14 0.08
outer loop
vertex -13.2 -11.2 8.5
vertex -13.2 -10.4 9.1
vertex -13.6 -11.7 11.6
endloop
endfacet
facet normal 0.09 0.88 0.46
outer loop
vertex -13.6 -11.7 11.6
vertex -13.2 -10.4 9.1
vertex -14.5 -11.6 11.5
endloop
endfacet
facet normal 0.09 0.88 0.46
outer loop
vertex -13.2 -10.4 9.1
vertex -14.1 -10.2 9
vertex -14.5 -11.6 11.5
endloop
endfacet
facet normal -0.99 0.13 -0.08
outer loop
vertex -14.5 -11.6 11.5
vertex -14.1 -10.2 9
vertex -14.6 -12.5 11.3
endloop
endfacet
facet normal -0.99 0.14 -0.08
outer loop
vertex -14.1 -10.2 9
vertex -14.1 -11 8.4
vertex -14.6 -12.5 11.3
endloop
endfacet
facet normal -0.1 -0.89 -0.46
outer loop
vertex -14.6 -12.5 11.3
vertex -14.1 -11 8.4
vertex -13.7 -12.6 11.3
endloop
endfacet
facet normal -0.09 -0.88 -0.46
outer loop
vertex -14.1 -11 8.4
vertex -13.2 -11.2 8.5
vertex -13.7 -12.6 11.3
endloop
endfacet
facet normal 0.98 -0.16 0.11
outer loop
vertex -13.2 -11.2 8.5
vertex -12.7 -9.4 6.1
vertex -13.2 -10.4 9.1
endloop
endfacet
facet normal 0.98 -0.16 0.11
outer loop
vertex -12.7 -9.4 6.1
vertex -12.7 -8.7 6.6
vertex -13.2 -10.4 9.1
endloop
endfacet
facet normal 0.07 0.81 0.58
outer loop
vertex -13.2 -10.4 9.1
vertex -12.7 -8.7 6.6
vertex -14.1 -10.2 9
endloop
endfacet
facet normal 0.07 0.81 0.58
outer loop
vertex -12.7 -8.7 6.6
vertex -13.6 -8.6 6.5
vertex -14.1 -10.2 9
endloop
endfacet
facet normal -0.98 0.16 -0.11
outer loop
vertex -14.1 -10.2 9
vertex -13.6 -8.6 6.5
vertex -14.1 -11 8.4
endloop
endfacet
facet normal -0.98 0.16 -0.11
outer loop
vertex -13.6 -8.6 6.5
vertex -13.6 -9.3 6
vertex -14.1 -11 8.4
endloop
endfacet
facet normal -0.07 -0.81 -0.58
outer loop
vertex -14.1 -11 8.4
vertex -13.6 -9.3 6
vertex -13.2 -11.2 8.5
endloop
endfacet
facet normal -0.07 -0.81 -0.58
outer loop
vertex -13.6 -9.3 6
vertex -12.7 -9.4 6.1
vertex -13.2 -11.2 8.5
endloop
endfacet
facet normal 0.25 -0.87 -0.43
outer loop
vertex -16.7 -6.4 5.5
vertex -17.4 -7.7 7.9
vertex -17.6 -6.6 5.3
endloop
endfacet
facet normal 0.25 -0.87 -0.43
outer loop
vertex -17.4 -7.7 7.9
vertex -18.2 -7.9 7.5
vertex -17.6 -6.6 5.3
endloop
endfacet
facet normal -0.94 -0.1 -0.34
outer loop
vertex -17.6 -6.6 5.3
vertex -18.2 -7.9 7.5
vertex -17.9 -5.8 5.7
endloop
endfacet
facet normal -0.94 -0.1 -0.34
outer loop
vertex -18.2 -7.9 7.5
vertex -18.5 -7.1 7.9
vertex -17.9 -5.8 5.7
endloop
endfacet
facet normal -0.25 0.87 0.43
outer loop
vertex -17.9 -5.8 5.7
vertex -18.5 -7.1 7.9
vertex -16.9 -5.6 6
endloop
endfacet
facet normal -0.25 0.87 0.43
outer loop
vertex -18.5 -7.1 7.9
vertex -17.6 -7 8.2
vertex -16.9 -5.6 6
endloop
endfacet
facet normal 0.94 0.1 0.33
outer loop
vertex -16.9 -5.6 6
vertex -17.6 -7 8.2
vertex -16.7 -6.4 5.5
endloop
endfacet
facet normal 0.94 0.1 0.34
outer loop
vertex -17.6 -7 8.2
vertex -17.4 -7.7 7.9
vertex -16.7 -6.4 5.5
endloop
endfacet
facet normal 0.27 -0.84 -0.48
outer loop
vertex -17.4 -7.7 7.9
vertex -17.7 -9.1 9.9
vertex -18.2 -7.9 7.5
endloop
endfacet
facet normal 0.28 -0.83 -0.48
outer loop
vertex -17.7 -9.1 9.9
vertex -18.6 -9.3 9.8
vertex -18.2 -7.9 7.5
endloop
endfacet
facet normal -0.96 -0.15 -0.25
outer loop
vertex -18.2 -7.9 7.5
vertex -18.6 -9.3 9.8
vertex -18.5 -7.1 7.9
endloop
endfacet
facet normal -0.96 -0.15 -0.25
outer loop
vertex -18.6 -9.3 9.8
vertex -18.9 -8.6 10.4
vertex -18.5 -7.1 7.9
endloop
endfacet
facet normal -0.28 0.83 0.49
outer loop
vertex -18.5 -7.1 7.9
vertex -18.9 -8.6 10.4
vertex -17.6 -7 8.2
endloop
endfacet
facet normal -0.28 0.83 0.48
outer loop
vertex -18.9 -8.6 10.4
vertex -18 -8.4 10.5
vertex -17.6 -7 8.2
endloop
endfacet
facet normal 0.96 0.15 0.26
outer loop
vertex -17.6 -7 8.2
vertex -18 -8.4 10.5
vertex -17.4 -7.7 7.9
endloop
endfacet
facet normal 0.95 0.14 0.25
outer loop
vertex -18 -8.4 10.5
vertex -17.7 -9.1 9.9
vertex -17.4 -7.7 7.9
endloop
endfacet
facet normal 0.26 -0.64 -0.72
outer loop
vertex -17.7 -9.1 9.9
vertex -16.9 -10.6 11.6
vertex -18.6 -9.3 9.8
endloop
endfacet
facet normal 0.24 -0.65 -0.72
outer loop
vertex -16.9 -10.6 11.6
vertex -17.6 -11.1 11.7
vertex -18.6 -9.3 9.8
endloop
endfacet
facet normal -0.91 -0.4 0.08
outer loop
vertex -18.6 -9.3 9.8
vertex -17.6 -11.1 11.7
vertex -18.9 -8.6 10.4
endloop
endfacet
facet normal -0.91 -0.4 0.07
outer loop
vertex -17.6 -11.1 11.7
vertex -17.9 -10.5 12.4
vertex -18.9 -8.6 10.4
endloop
endfacet
facet normal -0.25 0.65 0.72
outer loop
vertex -18.9 -8.6 10.4
vertex -17.9 -10.5 12.4
vertex -18 -8.4 10.5
endloop
endfacet
facet normal -0.24 0.65 0.72
outer loop
vertex -17.9 -10.5 12.4
vertex -17 -10 12.3
vertex -18 -8.4 10.5
endloop
endfacet
facet normal 0.91 0.4 -0.08
outer loop
vertex -18 -8.4 10.5
vertex -17 -10 12.3
vertex -17.7 -9.1 9.9
endloop
endfacet
facet normal 0.91 0.4 -0.08
outer loop
vertex -17 -10 12.3
vertex -16.9 -10.6 11.6
vertex -17.7 -9.1 9.9
endloop
endfacet
facet normal 0.16 -0.55 -0.82
outer loop
vertex -16.9 -10.6 11.6
vertex -15.4 -12.3 13
vertex -17.6 -11.1 11.7
endloop
endfacet
facet normal 0.16 -0.55 -0.82
outer loop
vertex -15.4 -12.3 13
vertex -16.1 -12.8 13.2
vertex -17.6 -11.1 11.7
endloop
endfacet
facet normal -0.81 -0.54 0.22
outer loop
vertex -17.6 -11.1 11.7
vertex -16.1 -12.8 13.2
vertex -17.9 -10.5 12.4
endloop
endfacet
facet normal -0.81 -0.54 0.22
outer loop
vertex -16.1 -12.8 13.2
vertex -16.3 -12.3 14
vertex -17.9 -10.5 12.4
endloop
endfacet
facet normal -0.16 0.55 0.82
outer loop
vertex -17.9 -10.5 12.4
vertex -16.3 -12.3 14
vertex -17 -10 12.3
endloop
endfacet
facet normal -0.16 0.55 0.82
outer loop
vertex -16.3 -12.3 14
vertex -15.5 -11.7 13.7
vertex -17 -10 12.3
endloop
endfacet
facet normal 0.81 0.54 -0.22
outer loop
vertex -17 -10 12.3
vertex -15.5 -11.7 13.7
vertex -16.9 -10.6 11.6
endloop
endfacet
facet normal 0.81 0.54 -0.22
outer loop
vertex -15.5 -11.7 13.7
vertex -15.4 -12.3 13
vertex -16.9 -10.6 11.6
endloop
endfacet
facet normal 0.05 -0.44 -0.9
outer loop
vertex -15.4 -12.3 13
vertex -13.7 -13.8 13.8
vertex -16.1 -12.8 13.2
endloop
endfacet
facet normal 0.05 -0.44 -0.9
outer loop
vertex -13.7 -13.8 13.8
vertex -14.3 -14.4 14.1
vertex -16.1 -12.8 13.2
endloop
endfacet
facet normal -0.7 -0.66 0.29
outer loop
vertex -16.1 -12.8 13.2
vertex -14.3 -14.4 14.1
vertex -16.3 -12.3 14
endloop
endfacet
facet normal -0.7 -0.65 0.3
outer loop
vertex -14.3 -14.4 14.1
vertex -14.2 -14.1 14.9
vertex -16.3 -12.3 14
endloop
endfacet
facet normal -0.04 0.43 0.9
outer loop
vertex -16.3 -12.3 14
vertex -14.2 -14.1 14.9
vertex -15.5 -11.7 13.7
endloop
endfacet
facet normal -0.05 0.44 0.9
outer loop
vertex -14.2 -14.1 14.9
vertex -13.6 -13.4 14.6
vertex -15.5 -11.7 13.7
endloop
endfacet
facet normal 0.7 0.66 -0.29
outer loop
vertex -15.5 -11.7 13.7
vertex -13.6 -13.4 14.6
vertex -15.4 -12.3 13
endloop
endfacet
facet normal 0.7 0.65 -0.29
outer loop
vertex -13.6 -13.4 14.6
vertex -13.7 -13.8 13.8
vertex -15.4 -12.3 13
endloop
endfacet
facet normal -0.28 -0.17 -0.94
outer loop
vertex -13.7 -13.8 13.8
vertex -11.7 -15 13.4
vertex -14.3 -14.4 14.1
endloop
endfacet
facet normal -0.28 -0.18 -0.94
outer loop
vertex -11.7 -15 13.4
vertex -12.1 -15.8 13.7
vertex -14.3 -14.4 14.1
endloop
endfacet
facet normal -0.48 -0.81 0.33
outer loop
vertex -14.3 -14.4 14.1
vertex -12.1 -15.8 13.7
vertex -14.2 -14.1 14.9
endloop
endfacet
facet normal -0.48 -0.81 0.33
outer loop
vertex -12.1 -15.8 13.7
vertex -11.7 -15.7 14.5
vertex -14.2 -14.1 14.9
endloop
endfacet
facet normal 0.28 0.17 0.94
outer loop
vertex -14.2 -14.1 14.9
vertex -11.7 -15.7 14.5
vertex -13.6 -13.4 14.6
endloop
endfacet
facet normal 0.28 0.18 0.94
outer loop
vertex -11.7 -15.7 14.5
vertex -11.3 -14.9 14.3
vertex -13.6 -13.4 14.6
endloop
endfacet
facet normal 0.48 0.81 -0.33
outer loop
vertex -13.6 -13.4 14.6
vertex -11.3 -14.9 14.3
vertex -13.7 -13.8 13.8
endloop
endfacet
facet normal 0.48 0.81 -0.33
outer loop
vertex -11.3 -14.9 14.3
vertex -11.7 -15 13.4
vertex -13.7 -13.8 13.8
endloop
endfacet
facet normal -0.51 -0.05 -0.85
outer loop
vertex -11.7 -15 13.4
vertex -9.7 -16 12.3
vertex -12.1 -15.8 13.7
endloop
endfacet
facet normal -0.51 -0.05 -0.85
outer loop
vertex -9.7 -16 12.3
vertex -10 -16.8 12.5
vertex -12.1 -15.8 13.7
endloop
endfacet
facet normal -0.3 -0.92 0.25
outer loop
vertex -12.1 -15.8 13.7
vertex -10 -16.8 12.5
vertex -11.7 -15.7 14.5
endloop
endfacet
facet normal -0.3 -0.92 0.25
outer loop
vertex -10 -16.8 12.5
vertex -9.4 -16.9 13.2
vertex -11.7 -15.7 14.5
endloop
endfacet
facet normal 0.51 0.05 0.86
outer loop
vertex -11.7 -15.7 14.5
vertex -9.4 -16.9 13.2
vertex -11.3 -14.9 14.3
endloop
endfacet
facet normal 0.51 0.05 0.85
outer loop
vertex -9.4 -16.9 13.2
vertex -9.2 -16 13
vertex -11.3 -14.9 14.3
endloop
endfacet
facet normal 0.3 0.92 -0.25
outer loop
vertex -11.3 -14.9 14.3
vertex -9.2 -16 13
vertex -11.7 -15 13.4
endloop
endfacet
facet normal 0.3 0.92 -0.25
outer loop
vertex -9.2 -16 13
vertex -9.7 -16 12.3
vertex -11.7 -15 13.4
endloop
endfacet
facet normal -0.63 -0.01 -0.77
outer loop
vertex -9.7 -16 12.3
vertex -7.9 -16.3 10.8
vertex -10 -16.8 12.5
endloop
endfacet
facet normal -0.63 0 -0.77
outer loop
vertex -7.9 -16.3 10.8
vertex -7.8 -17.2 10.7
vertex -10 -16.8 12.5
endloop
endfacet
facet normal -0.08 -0.99 0.09
outer loop
vertex -10 -16.8 12.5
vertex -7.8 -17.2 10.7
vertex -9.4 -16.9 13.2
endloop
endfacet
facet normal -0.08 -1 0.1
outer loop
vertex -7.8 -17.2 10.7
vertex -7.2 -17.2 11.3
vertex -9.4 -16.9 13.2
endloop
endfacet
facet normal 0.64 0 0.77
outer loop
vertex -9.4 -16.9 13.2
vertex -7.2 -17.2 11.3
vertex -9.2 -16 13
endloop
endfacet
facet normal 0.63 0 0.77
outer loop
vertex -7.2 -17.2 11.3
vertex -7.3 -16.3 11.4
vertex -9.2 -16 13
endloop
endfacet
facet normal 0.08 0.99 -0.1
outer loop
vertex -9.2 -16 13
vertex -7.3 -16.3 11.4
vertex -9.7 -16 12.3
endloop
endfacet
facet normal 0.08 0.99 -0.1
outer loop
vertex -7.3 -16.3 11.4
vertex -7.9 -16.3 10.8
vertex -9.7 -16 12.3
endloop
endfacet
facet normal -0.8 -0.03 -0.61
outer loop
vertex -7.9 -16.3 10.8
vertex -6.5 -15.6 8.9
vertex -7.8 -17.2 10.7
endloop
endfacet
facet normal -0.79 -0.03 -0.61
outer loop
vertex -6.5 -15.6 8.9
vertex -6.2 -16.4 8.6
vertex -7.8 -17.2 10.7
endloop
endfacet
facet normal 0.21 -0.95 -0.2
outer loop
vertex -7.8 -17.2 10.7
vertex -6.2 -16.4 8.6
vertex -7.2 -17.2 11.3
endloop
endfacet
facet normal 0.21 -0.96 -0.21
outer loop
vertex -6.2 -16.4 8.6
vertex -5.5 -16.4 9.1
vertex -7.2 -17.2 11.3
endloop
endfacet
facet normal 0.79 0.03 0.61
outer loop
vertex -7.2 -17.2 11.3
vertex -5.5 -16.4 9.1
vertex -7.3 -16.3 11.4
endloop
endfacet
facet normal 0.79 0.03 0.61
outer loop
vertex -5.5 -16.4 9.1
vertex -5.7 -15.5 9.4
vertex -7.3 -16.3 11.4
endloop
endfacet
facet normal -0.21 0.95 0.21
outer loop
vertex -7.3 -16.3 11.4
vertex -5.7 -15.5 9.4
vertex -7.9 -16.3 10.8
endloop
endfacet
facet normal -0.21 0.95 0.21
outer loop
vertex -5.7 -15.5 9.4
vertex -6.5 -15.6 8.9
vertex -7.9 -16.3 10.8
endloop
endfacet
facet normal -0.82 -0.05 -0.58
outer loop
vertex -6.5 -15.6 8.9
vertex -5 -14.6 6.7
vertex -6.2 -16.4 8.6
endloop
endfacet
facet normal -0.82 -0.05 -0.57
outer loop
vertex -5 -14.6 6.7
vertex -4.8 -15.4 6.5
vertex -6.2 -16.4 8.6
endloop
endfacet
facet normal 0.25 -0.93 -0.27
outer loop
vertex -6.2 -16.4 8.6
vertex -4.8 -15.4 6.5
vertex -5.5 -16.4 9.1
endloop
endfacet
facet normal 0.25 -0.93 -0.27
outer loop
vertex -4.8 -15.4 6.5
vertex -4.1 -15.4 7.1
vertex -5.5 -16.4 9.1
endloop
endfacet
facet normal 0.82 0.05 0.57
outer loop
vertex -5.5 -16.4 9.1
vertex -4.1 -15.4 7.1
vertex -5.7 -15.5 9.4
endloop
endfacet
facet normal 0.82 0.05 0.57
outer loop
vertex -4.1 -15.4 7.1
vertex -4.3 -14.5 7.3
vertex -5.7 -15.5 9.4
endloop
endfacet
facet normal -0.25 0.93 0.27
outer loop
vertex -5.7 -15.5 9.4
vertex -4.3 -14.5 7.3
vertex -6.5 -15.6 8.9
endloop
endfacet
facet normal -0.25 0.93 0.27
outer loop
vertex -4.3 -14.5 7.3
vertex -5 -14.6 6.7
vertex -6.5 -15.6 8.9
endloop
endfacet
facet normal 0.3 -0.71 -0.64
outer loop
vertex -12.5 -9.2 6.1
vertex -12.7 -11.1 8.2
vertex -13.4 -9.4 5.9
endloop
endfacet
facet normal 0.3 -0.71 -0.64
outer loop
vertex -12.7 -11.1 8.2
vertex -13.6 -11.4 8
vertex -13.4 -9.4 5.9
endloop
endfacet
facet normal -0.95 -0.18 -0.24
outer loop
vertex -13.4 -9.4 5.9
vertex -13.6 -11.4 8
vertex -13.7 -8.8 6.5
endloop
endfacet
facet normal -0.95 -0.18 -0.24
outer loop
vertex -13.6 -11.4 8
vertex -13.8 -10.7 8.6
vertex -13.7 -8.8 6.5
endloop
endfacet
facet normal -0.3 0.71 0.64
outer loop
vertex -13.7 -8.8 6.5
vertex -13.8 -10.7 8.6
vertex -12.8 -8.6 6.7
endloop
endfacet
facet normal -0.3 0.71 0.64
outer loop
vertex -13.8 -10.7 8.6
vertex -13 -10.5 8.8
vertex -12.8 -8.6 6.7
endloop
endfacet
facet normal 0.96 0.18 0.24
outer loop
vertex -12.8 -8.6 6.7
vertex -13 -10.5 8.8
vertex -12.5 -9.2 6.1
endloop
endfacet
facet normal 0.96 0.18 0.24
outer loop
vertex -13 -10.5 8.8
vertex -12.7 -11.1 8.2
vertex -12.5 -9.2 6.1
endloop
endfacet
facet normal 0.3 -0.7 -0.65
outer loop
vertex -12.7 -11.1 8.2
vertex -12.3 -12.9 10.2
vertex -13.6 -11.4 8
endloop
endfacet
facet normal 0.29 -0.7 -0.65
outer loop
vertex -12.3 -12.9 10.2
vertex -13.1 -13.3 10.3
vertex -13.6 -11.4 8
endloop
endfacet
facet normal -0.94 -0.33 -0.08
outer loop
vertex -13.6 -11.4 8
vertex -13.1 -13.3 10.3
vertex -13.8 -10.7 8.6
endloop
endfacet
facet normal -0.94 -0.33 -0.08
outer loop
vertex -13.1 -13.3 10.3
vertex -13.4 -12.6 10.8
vertex -13.8 -10.7 8.6
endloop
endfacet
facet normal -0.3 0.7 0.65
outer loop
vertex -13.8 -10.7 8.6
vertex -13.4 -12.6 10.8
vertex -13 -10.5 8.8
endloop
endfacet
facet normal -0.29 0.7 0.65
outer loop
vertex -13.4 -12.6 10.8
vertex -12.6 -12.2 10.8
vertex -13 -10.5 8.8
endloop
endfacet
facet normal 0.94 0.33 0.08
outer loop
vertex -13 -10.5 8.8
vertex -12.6 -12.2 10.8
vertex -12.7 -11.1 8.2
endloop
endfacet
facet normal 0.94 0.33 0.08
outer loop
vertex -12.6 -12.2 10.8
vertex -12.3 -12.9 10.2
vertex -12.7 -11.1 8.2
endloop
endfacet
facet normal 0.32 -0.73 -0.6
outer loop
vertex -12.3 -12.9 10.2
vertex -11.1 -14.2 12.4
vertex -13.1 -13.3 10.3
endloop
endfacet
facet normal 0.32 -0.73 -0.6
outer loop
vertex -11.1 -14.2 12.4
vertex -12 -14.7 12.6
vertex -13.1 -13.3 10.3
endloop
endfacet
facet normal -0.86 -0.48 0.14
outer loop
vertex -13.1 -13.3 10.3
vertex -12 -14.7 12.6
vertex -13.4 -12.6 10.8
endloop
endfacet
facet normal -0.86 -0.48 0.14
outer loop
vertex -12 -14.7 12.6
vertex -12.2 -14 13.1
vertex -13.4 -12.6 10.8
endloop
endfacet
facet normal -0.32 0.73 0.6
outer loop
vertex -13.4 -12.6 10.8
vertex -12.2 -14 13.1
vertex -12.6 -12.2 10.8
endloop
endfacet
facet normal -0.32 0.73 0.6
outer loop
vertex -12.2 -14 13.1
vertex -11.4 -13.5 12.9
vertex -12.6 -12.2 10.8
endloop
endfacet
facet normal 0.86 0.48 -0.14
outer loop
vertex -12.6 -12.2 10.8
vertex -11.4 -13.5 12.9
vertex -12.3 -12.9 10.2
endloop
endfacet
facet normal 0.86 0.48 -0.14
outer loop
vertex -11.4 -13.5 12.9
vertex -11.1 -14.2 12.4
vertex -12.3 -12.9 10.2
endloop
endfacet
facet normal 0.3 -0.72 -0.63
outer loop
vertex -11.1 -14.2 12.4
vertex -9.8 -15.4 14.4
vertex -12 -14.7 12.6
endloop
endfacet
facet normal 0.3 -0.72 -0.63
outer loop
vertex -9.8 -15.4 14.4
vertex -10.5 -15.9 14.7
vertex -12 -14.7 12.6
endloop
endfacet
facet normal -0.81 -0.53 0.23
outer loop
vertex -12 -14.7 12.6
vertex -10.5 -15.9 14.7
vertex -12.2 -14 13.1
endloop
endfacet
facet normal -0.81 -0.53 0.23
outer loop
vertex -10.5 -15.9 14.7
vertex -10.7 -15.3 15.3
vertex -12.2 -14 13.1
endloop
endfacet
facet normal -0.29 0.72 0.63
outer loop
vertex -12.2 -14 13.1
vertex -10.7 -15.3 15.3
vertex -11.4 -13.5 12.9
endloop
endfacet
facet normal -0.3 0.72 0.63
outer loop
vertex -10.7 -15.3 15.3
vertex -10 -14.8 15
vertex -11.4 -13.5 12.9
endloop
endfacet
facet normal 0.81 0.53 -0.23
outer loop
vertex -11.4 -13.5 12.9
vertex -10 -14.8 15
vertex -11.1 -14.2 12.4
endloop
endfacet
facet normal 0.81 0.53 -0.23
outer loop
vertex -10 -14.8 15
vertex -9.8 -15.4 14.4
vertex -11.1 -14.2 12.4
endloop
endfacet
facet normal 0.17 -0.61 -0.78
outer loop
vertex -9.8 -15.4 14.4
vertex -8.1 -16.7 15.8
vertex -10.5 -15.9 14.7
endloop
endfacet
facet normal 0.18 -0.59 -0.79
outer loop
vertex -8.1 -16.7 15.8
vertex -8.7 -17.3 16.1
vertex -10.5 -15.9 14.7
endloop
endfacet
facet normal -0.73 -0.6 0.33
outer loop
vertex -10.5 -15.9 14.7
vertex -8.7 -17.3 16.1
vertex -10.7 -15.3 15.3
endloop
endfacet
facet normal -0.73 -0.59 0.34
outer loop
vertex -8.7 -17.3 16.1
vertex -8.6 -16.9 17
vertex -10.7 -15.3 15.3
endloop
endfacet
facet normal -0.16 0.6 0.79
outer loop
vertex -10.7 -15.3 15.3
vertex -8.6 -16.9 17
vertex -10 -14.8 15
endloop
endfacet
facet normal -0.18 0.59 0.79
outer loop
vertex -8.6 -16.9 17
vertex -8 -16.4 16.6
vertex -10 -14.8 15
endloop
endfacet
facet normal 0.73 0.6 -0.33
outer loop
vertex -10 -14.8 15
vertex -8 -16.4 16.6
vertex -9.8 -15.4 14.4
endloop
endfacet
facet normal 0.74 0.58 -0.34
outer loop
vertex -8 -16.4 16.6
vertex -8.1 -16.7 15.8
vertex -9.8 -15.4 14.4
endloop
endfacet
facet normal -0.45 -0.08 -0.89
outer loop
vertex -8.1 -16.7 15.8
vertex -6.4 -18.1 15
vertex -8.7 -17.3 16.1
endloop
endfacet
facet normal -0.45 -0.11 -0.88
outer loop
vertex -6.4 -18.1 15
vertex -6.7 -18.8 15.3
vertex -8.7 -17.3 16.1
endloop
endfacet
facet normal -0.46 -0.79 0.4
outer loop
vertex -8.7 -17.3 16.1
vertex -6.7 -18.8 15.3
vertex -8.6 -16.9 17
endloop
endfacet
facet normal -0.48 -0.79 0.38
outer loop
vertex -6.7 -18.8 15.3
vertex -6.1 -18.9 16
vertex -8.6 -16.9 17
endloop
endfacet
facet normal 0.43 0.1 0.9
outer loop
vertex -8.6 -16.9 17
vertex -6.1 -18.9 16
vertex -8 -16.4 16.6
endloop
endfacet
facet normal 0.44 0.12 0.89
outer loop
vertex -6.1 -18.9 16
vertex -5.9 -18.1 15.7
vertex -8 -16.4 16.6
endloop
endfacet
facet normal 0.46 0.79 -0.4
outer loop
vertex -8 -16.4 16.6
vertex -5.9 -18.1 15.7
vertex -8.1 -16.7 15.8
endloop
endfacet
facet normal 0.47 0.79 -0.38
outer loop
vertex -5.9 -18.1 15.7
vertex -6.4 -18.1 15
vertex -8.1 -16.7 15.8
endloop
endfacet
facet normal -0.7 0.06 -0.71
outer loop
vertex -6.4 -18.1 15
vertex -4.7 -19.1 13.3
vertex -6.7 -18.8 15.3
endloop
endfacet
facet normal -0.7 0.06 -0.71
outer loop
vertex -4.7 -19.1 13.3
vertex -5 -20.1 13.4
vertex -6.7 -18.8 15.3
endloop
endfacet
facet normal -0.33 -0.91 0.26
outer loop
vertex -6.7 -18.8 15.3
vertex -5 -20.1 13.4
vertex -6.1 -18.9 16
endloop
endfacet
facet normal -0.33 -0.91 0.26
outer loop
vertex -5 -20.1 13.4
vertex -4.3 -20.2 14
vertex -6.1 -18.9 16
endloop
endfacet
facet normal 0.7 -0.06 0.71
outer loop
vertex -6.1 -18.9 16
vertex -4.3 -20.2 14
vertex -5.9 -18.1 15.7
endloop
endfacet
facet normal 0.7 -0.06 0.71
outer loop
vertex -4.3 -20.2 14
vertex -4.1 -19.2 13.9
vertex -5.9 -18.1 15.7
endloop
endfacet
facet normal 0.33 0.91 -0.26
outer loop
vertex -5.9 -18.1 15.7
vertex -4.1 -19.2 13.9
vertex -6.4 -18.1 15
endloop
endfacet
facet normal 0.33 0.91 -0.26
outer loop
vertex -4.1 -19.2 13.9
vertex -4.7 -19.1 13.3
vertex -6.4 -18.1 15
endloop
endfacet
facet normal -0.79 0.1 -0.61
outer loop
vertex -4.7 -19.1 13.3
vertex -3.2 -19.5 11.3
vertex -5 -20.1 13.4
endloop
endfacet
facet normal -0.78 0.12 -0.61
outer loop
vertex -3.2 -19.5 11.3
vertex -3.2 -20.3 11.1
vertex -5 -20.1 13.4
endloop
endfacet
facet normal -0.13 -0.99 0.02
outer loop
vertex -5 -20.1 13.4
vertex -3.2 -20.3 11.1
vertex -4.3 -20.2 14
endloop
endfacet
facet normal -0.12 -0.99 0.02
outer loop
vertex -3.2 -20.3 11.1
vertex -2.4 -20.4 11.6
vertex -4.3 -20.2 14
endloop
endfacet
facet normal 0.79 -0.1 0.61
outer loop
vertex -4.3 -20.2 14
vertex -2.4 -20.4 11.6
vertex -4.1 -19.2 13.9
endloop
endfacet
facet normal 0.78 -0.12 0.61
outer loop
vertex -2.4 -20.4 11.6
vertex -2.4 -19.5 11.8
vertex -4.1 -19.2 13.9
endloop
endfacet
facet normal 0.13 0.99 -0.02
outer loop
vertex -4.1 -19.2 13.9
vertex -2.4 -19.5 11.8
vertex -4.7 -19.1 13.3
endloop
endfacet
facet normal 0.13 0.99 -0.03
outer loop
vertex -2.4 -19.5 11.8
vertex -3.2 -19.5 11.3
vertex -4.7 -19.1 13.3
endloop
endfacet
facet normal -0.9 0.08 -0.44
outer loop
vertex -3.2 -19.5 11.3
vertex -2 -18.6 9
vertex -3.2 -20.3 11.1
endloop
endfacet
facet normal -0.89 0.07 -0.44
outer loop
vertex -2 -18.6 9
vertex -2 -19.4 8.7
vertex -3.2 -20.3 11.1
endloop
endfacet
facet normal 0.09 -0.94 -0.32
outer loop
vertex -3.2 -20.3 11.1
vertex -2 -19.4 8.7
vertex -2.4 -20.4 11.6
endloop
endfacet
facet normal 0.09 -0.94 -0.32
outer loop
vertex -2 -19.4 8.7
vertex -1.1 -19.5 9.1
vertex -2.4 -20.4 11.6
endloop
endfacet
facet normal 0.9 -0.08 0.44
outer loop
vertex -2.4 -20.4 11.6
vertex -1.1 -19.5 9.1
vertex -2.4 -19.5 11.8
endloop
endfacet
facet normal 0.9 -0.08 0.44
outer loop
vertex -1.1 -19.5 9.1
vertex -1.2 -18.6 9.4
vertex -2.4 -19.5 11.8
endloop
endfacet
facet normal -0.09 0.94 0.32
outer loop
vertex -2.4 -19.5 11.8
vertex -1.2 -18.6 9.4
vertex -3.2 -19.5 11.3
endloop
endfacet
facet normal -0.09 0.94 0.33
outer loop
vertex -1.2 -18.6 9.4
vertex -2 -18.6 9
vertex -3.2 -19.5 11.3
endloop
endfacet
facet normal -0.91 0.06 -0.42
outer loop
vertex -2 -18.6 9
vertex -0.9 -17.5 6.6
vertex -2 -19.4 8.7
endloop
endfacet
facet normal -0.91 0.06 -0.42
outer loop
vertex -0.9 -17.5 6.6
vertex -0.7 -18.3 6.3
vertex -2 -19.4 8.7
endloop
endfacet
facet normal 0.11 -0.93 -0.37
outer loop
vertex -2 -19.4 8.7
vertex -0.7 -18.3 6.3
vertex -1.1 -19.5 9.1
endloop
endfacet
facet normal 0.11 -0.92 -0.37
outer loop
vertex -0.7 -18.3 6.3
vertex 0.1 -18.4 6.8
vertex -1.1 -19.5 9.1
endloop
endfacet
facet normal 0.91 -0.06 0.42
outer loop
vertex -1.1 -19.5 9.1
vertex 0.1 -18.4 6.8
vertex -1.2 -18.6 9.4
endloop
endfacet
facet normal 0.91 -0.06 0.42
outer loop
vertex 0.1 -18.4 6.8
vertex -0.1 -17.5 7
vertex -1.2 -18.6 9.4
endloop
endfacet
facet normal -0.11 0.93 0.37
outer loop
vertex -1.2 -18.6 9.4
vertex -0.1 -17.5 7
vertex -2 -18.6 9
endloop
endfacet
facet normal -0.11 0.92 0.37
outer loop
vertex -0.1 -17.5 7
vertex -0.9 -17.5 6.6
vertex -2 -18.6 9
endloop
endfacet
facet normal -0.91 -0.15 0.38
outer loop
vertex -0.9 -18.3 6.5
vertex 1 -22.3 9.6
vertex -0.8 -17.7 7.2
endloop
endfacet
facet normal -0.93 -0.19 0.31
outer loop
vertex 1 -22.3 9.6
vertex 1 -21.6 10.2
vertex -0.8 -17.7 7.2
endloop
endfacet
facet normal 0.2 0.64 0.73
outer loop
vertex -0.8 -17.7 7.2
vertex 1 -21.6 10.2
vertex 0.2 -17.6 6.9
endloop
endfacet
facet normal 0.3 0.65 0.7
outer loop
vertex 1 -21.6 10.2
vertex 1.5 -21.1 9.5
vertex 0.2 -17.6 6.9
endloop
endfacet
facet normal 0.93 0.11 -0.34
outer loop
vertex 0.2 -17.6 6.9
vertex 1.5 -21.1 9.5
vertex 0 -18.2 6.2
endloop
endfacet
facet normal 0.95 0.17 -0.29
outer loop
vertex 1.5 -21.1 9.5
vertex 1.5 -21.8 8.9
vertex 0 -18.2 6.2
endloop
endfacet
facet normal -0.2 -0.64 -0.74
outer loop
vertex 0 -18.2 6.2
vertex 1.5 -21.8 8.9
vertex -0.9 -18.3 6.5
endloop
endfacet
facet normal -0.27 -0.67 -0.7
outer loop
vertex 1.5 -21.8 8.9
vertex 1 -22.3 9.6
vertex -0.9 -18.3 6.5
endloop
endfacet
facet normal 0.31 -0.62 0.72
outer loop
vertex 1 -22.3 9.6
vertex 6.2 -20.6 8.8
vertex 1 -21.6 10.2
endloop
endfacet
facet normal 0.31 -0.56 0.77
outer loop
vertex 6.2 -20.6 8.8
vertex 6 -19.9 9.4
vertex 1 -21.6 10.2
endloop
endfacet
facet normal -0.2 0.83 0.51
outer loop
vertex 1 -21.6 10.2
vertex 6 -19.9 9.4
vertex 1.5 -21.1 9.5
endloop
endfacet
facet normal -0.18 0.77 0.61
outer loop
vertex 6 -19.9 9.4
vertex 5.5 -19.5 8.7
vertex 1.5 -21.1 9.5
endloop
endfacet
facet normal -0.38 0.61 -0.7
outer loop
vertex 1.5 -21.1 9.5
vertex 5.5 -19.5 8.7
vertex 1.5 -21.8 8.9
endloop
endfacet
facet normal -0.35 0.54 -0.77
outer loop
vertex 5.5 -19.5 8.7
vertex 5.7 -20.2 8.1
vertex 1.5 -21.8 8.9
endloop
endfacet
facet normal 0.22 -0.84 -0.5
outer loop
vertex 1.5 -21.8 8.9
vertex 5.7 -20.2 8.1
vertex 1 -22.3 9.6
endloop
endfacet
facet normal 0.16 -0.78 -0.6
outer loop
vertex 5.7 -20.2 8.1
vertex 6.2 -20.6 8.8
vertex 1 -22.3 9.6
endloop
endfacet
facet normal 0.58 -0.41 0.7
outer loop
vertex 6.2 -20.6 8.8
vertex 10.2 -17.7 7.2
vertex 6 -19.9 9.4
endloop
endfacet
facet normal 0.58 -0.41 0.7
outer loop
vertex 10.2 -17.7 7.2
vertex 9.9 -17.1 7.8
vertex 6 -19.9 9.4
endloop
endfacet
facet normal -0.26 0.72 0.64
outer loop
vertex 6 -19.9 9.4
vertex 9.9 -17.1 7.8
vertex 5.5 -19.5 8.7
endloop
endfacet
facet normal -0.26 0.72 0.64
outer loop
vertex 9.9 -17.1 7.8
vertex 9.3 -16.7 7.2
vertex 5.5 -19.5 8.7
endloop
endfacet
facet normal -0.58 0.41 -0.7
outer loop
vertex 5.5 -19.5 8.7
vertex 9.3 -16.7 7.2
vertex 5.7 -20.2 8.1
endloop
endfacet
facet normal -0.58 0.41 -0.7
outer loop
vertex 9.3 -16.7 7.2
vertex 9.6 -17.3 6.5
vertex 5.7 -20.2 8.1
endloop
endfacet
facet normal 0.26 -0.72 -0.64
outer loop
vertex 5.7 -20.2 8.1
vertex 9.6 -17.3 6.5
vertex 6.2 -20.6 8.8
endloop
endfacet
facet normal 0.26 -0.72 -0.64
outer loop
vertex 9.6 -17.3 6.5
vertex 10.2 -17.7 7.2
vertex 6.2 -20.6 8.8
endloop
endfacet
facet normal 0.66 -0.34 0.67
outer loop
vertex 10.2 -17.7 7.2
vertex 13.6 -14.2 5.6
vertex 9.9 -17.1 7.8
endloop
endfacet
facet normal 0.66 -0.34 0.67
outer loop
vertex 13.6 -14.2 5.6
vertex 13.3 -13.6 6.2
vertex 9.9 -17.1 7.8
endloop
endfacet
facet normal -0.36 0.64 0.68
outer loop
vertex 9.9 -17.1 7.8
vertex 13.3 -13.6 6.2
vertex 9.3 -16.7 7.2
endloop
endfacet
facet normal -0.36 0.64 0.68
outer loop
vertex 13.3 -13.6 6.2
vertex 12.7 -13.3 5.6
vertex 9.3 -16.7 7.2
endloop
endfacet
facet normal -0.66 0.34 -0.67
outer loop
vertex 9.3 -16.7 7.2
vertex 12.7 -13.3 5.6
vertex 9.6 -17.3 6.5
endloop
endfacet
facet normal -0.66 0.34 -0.67
outer loop
vertex 12.7 -13.3 5.6
vertex 13 -13.9 5
vertex 9.6 -17.3 6.5
endloop
endfacet
facet normal 0.36 -0.64 -0.68
outer loop
vertex 9.6 -17.3 6.5
vertex 13 -13.9 5
vertex 10.2 -17.7 7.2
endloop
endfacet
facet normal 0.35 -0.65 -0.68
outer loop
vertex 13 -13.9 5
vertex 13.6 -14.2 5.6
vertex 10.2 -17.7 7.2
endloop
endfacet
facet normal 0.73 -0.27 0.63
outer loop
vertex 13.6 -14.2 5.6
vertex 16.5 -10.2 3.9
vertex 13.3 -13.6 6.2
endloop
endfacet
facet normal 0.73 -0.27 0.63
outer loop
vertex 16.5 -10.2 3.9
vertex 16.2 -9.6 4.5
vertex 13.3 -13.6 6.2
endloop
endfacet
facet normal -0.4 0.6 0.7
outer loop
vertex 13.3 -13.6 6.2
vertex 16.2 -9.6 4.5
vertex 12.7 -13.3 5.6
endloop
endfacet
facet normal -0.4 0.6 0.7
outer loop
vertex 16.2 -9.6 4.5
vertex 15.5 -9.5 4
vertex 12.7 -13.3 5.6
endloop
endfacet
facet normal -0.73 0.27 -0.63
outer loop
vertex 12.7 -13.3 5.6
vertex 15.5 -9.5 4
vertex 13 -13.9 5
endloop
endfacet
facet normal -0.73 0.27 -0.63
outer loop
vertex 15.5 -9.5 4
vertex 15.8 -10 3.3
vertex 13 -13.9 5
endloop
endfacet
facet normal 0.4 -0.6 -0.7
outer loop
vertex 13 -13.9 5
vertex 15.8 -10 3.3
vertex 13.6 -14.2 5.6
endloop
endfacet
facet normal 0.4 -0.6 -0.7
outer loop
vertex 15.8 -10 3.3
vertex 16.5 -10.2 3.9
vertex 13.6 -14.2 5.6
endloop
endfacet
facet normal 0.78 -0.18 0.6
outer loop
vertex 16.5 -10.2 3.9
vertex 18.9 -6.1 2
vertex 16.2 -9.6 4.5
endloop
endfacet
facet normal 0.78 -0.18 0.6
outer loop
vertex 18.9 -6.1 2
vertex 18.6 -5.6 2.6
vertex 16.2 -9.6 4.5
endloop
endfacet
facet normal -0.41 0.57 0.71
outer loop
vertex 16.2 -9.6 4.5
vertex 18.6 -5.6 2.6
vertex 15.5 -9.5 4
endloop
endfacet
facet normal -0.41 0.57 0.71
outer loop
vertex 18.6 -5.6 2.6
vertex 17.8 -5.4 2.1
vertex 15.5 -9.5 4
endloop
endfacet
facet normal -0.78 0.18 -0.6
outer loop
vertex 15.5 -9.5 4
vertex 17.8 -5.4 2.1
vertex 15.8 -10 3.3
endloop
endfacet
facet normal -0.78 0.18 -0.6
outer loop
vertex 17.8 -5.4 2.1
vertex 18.2 -5.9 1.5
vertex 15.8 -10 3.3
endloop
endfacet
facet normal 0.41 -0.57 -0.71
outer loop
vertex 15.8 -10 3.3
vertex 18.2 -5.9 1.5
vertex 16.5 -10.2 3.9
endloop
endfacet
facet normal 0.41 -0.57 -0.71
outer loop
vertex 18.2 -5.9 1.5
vertex 18.9 -6.1 2
vertex 16.5 -10.2 3.9
endloop
endfacet
facet normal 0.84 -0.05 0.53
outer loop
vertex 18.9 -6.1 2
vertex 20.8 -1.9 -0.4
vertex 18.6 -5.6 2.6
endloop
endfacet
facet normal 0.84 -0.05 0.53
outer loop
vertex 20.8 -1.9 -0.4
vertex 20.4 -1.4 0.2
vertex 18.6 -5.6 2.6
endloop
endfacet
facet normal -0.41 0.58 0.7
outer loop
vertex 18.6 -5.6 2.6
vertex 20.4 -1.4 0.2
vertex 17.8 -5.4 2.1
endloop
endfacet
facet normal -0.41 0.58 0.71
outer loop
vertex 20.4 -1.4 0.2
vertex 19.6 -1.3 -0.2
vertex 17.8 -5.4 2.1
endloop
endfacet
facet normal -0.84 0.05 -0.53
outer loop
vertex 17.8 -5.4 2.1
vertex 19.6 -1.3 -0.2
vertex 18.2 -5.9 1.5
endloop
endfacet
facet normal -0.84 0.05 -0.53
outer loop
vertex 19.6 -1.3 -0.2
vertex 19.9 -1.9 -0.9
vertex 18.2 -5.9 1.5
endloop
endfacet
facet normal 0.41 -0.58 -0.7
outer loop
vertex 18.2 -5.9 1.5
vertex 19.9 -1.9 -0.9
vertex 18.9 -6.1 2
endloop
endfacet
facet normal 0.41 -0.58 -0.71
outer loop
vertex 19.9 -1.9 -0.9
vertex 20.8 -1.9 -0.4
vertex 18.9 -6.1 2
endloop
endfacet
facet normal 0.89 0.06 0.46
outer loop
vertex 20.8 -1.9 -0.4
vertex 22 2.3 -3.3
vertex 20.4 -1.4 0.2
endloop
endfacet
facet normal 0.89 0.06 0.46
outer loop
vertex 22 2.3 -3.3
vertex 21.6 2.8 -2.6
vertex 20.4 -1.4 0.2
endloop
endfacet
facet normal -0.41 0.59 0.7
outer loop
vertex 20.4 -1.4 0.2
vertex 21.6 2.8 -2.6
vertex 19.6 -1.3 -0.2
endloop
endfacet
facet normal -0.41 0.59 0.7
outer loop
vertex 21.6 2.8 -2.6
vertex 20.7 2.7 -3
vertex 19.6 -1.3 -0.2
endloop
endfacet
facet normal -0.89 -0.06 -0.46
outer loop
vertex 19.6 -1.3 -0.2
vertex 20.7 2.7 -3
vertex 19.9 -1.9 -0.9
endloop
endfacet
facet normal -0.89 -0.06 -0.46
outer loop
vertex 20.7 2.7 -3
vertex 21.1 2.2 -3.7
vertex 19.9 -1.9 -0.9
endloop
endfacet
facet normal 0.41 -0.59 -0.7
outer loop
vertex 19.9 -1.9 -0.9
vertex 21.1 2.2 -3.7
vertex 20.8 -1.9 -0.4
endloop
endfacet
facet normal 0.41 -0.59 -0.7
outer loop
vertex 21.1 2.2 -3.7
vertex 22 2.3 -3.3
vertex 20.8 -1.9 -0.4
endloop
endfacet
facet normal 0.92 0.3 0.28
outer loop
vertex 22 2.3 -3.3
vertex 21.4 6.7 -6.4
vertex 21.6 2.8 -2.6
endloop
endfacet
facet normal 0.94 0.26 0.24
outer loop
vertex 21.4 6.7 -6.4
vertex 21.2 7 -5.6
vertex 21.6 2.8 -2.6
endloop
endfacet
facet normal -0.42 0.5 0.76
outer loop
vertex 21.6 2.8 -2.6
vertex 21.2 7 -5.6
vertex 20.7 2.7 -3
endloop
endfacet
facet normal -0.49 0.49 0.73
outer loop
vertex 21.2 7 -5.6
vertex 20.5 6.4 -5.6
vertex 20.7 2.7 -3
endloop
endfacet
facet normal -0.91 -0.28 -0.3
outer loop
vertex 20.7 2.7 -3
vertex 20.5 6.4 -5.6
vertex 21.1 2.2 -3.7
endloop
endfacet
facet normal -0.93 -0.25 -0.25
outer loop
vertex 20.5 6.4 -5.6
vertex 20.8 6.1 -6.5
vertex 21.1 2.2 -3.7
endloop
endfacet
facet normal 0.42 -0.5 -0.76
outer loop
vertex 21.1 2.2 -3.7
vertex 20.8 6.1 -6.5
vertex 22 2.3 -3.3
endloop
endfacet
facet normal 0.48 -0.47 -0.74
outer loop
vertex 20.8 6.1 -6.5
vertex 21.4 6.7 -6.4
vertex 22 2.3 -3.3
endloop
endfacet
facet normal 0.24 0.95 -0.23
outer loop
vertex 21.4 6.7 -6.4
vertex 16.3 7.9 -7.1
vertex 21.2 7 -5.6
endloop
endfacet
facet normal 0.21 0.96 -0.15
outer loop
vertex 16.3 7.9 -7.1
vertex 16.2 8.1 -6.2
vertex 21.2 7 -5.6
endloop
endfacet
facet normal -0.11 0.07 0.99
outer loop
vertex 21.2 7 -5.6
vertex 16.2 8.1 -6.2
vertex 20.5 6.4 -5.6
endloop
endfacet
facet normal -0.07 0.17 0.98
outer loop
vertex 16.2 8.1 -6.2
vertex 16 7.1 -6.1
vertex 20.5 6.4 -5.6
endloop
endfacet
facet normal -0.19 -0.94 0.25
outer loop
vertex 20.5 6.4 -5.6
vertex 16 7.1 -6.1
vertex 20.8 6.1 -6.5
endloop
endfacet
facet normal -0.19 -0.97 0.16
outer loop
vertex 16 7.1 -6.1
vertex 16 7 -7
vertex 20.8 6.1 -6.5
endloop
endfacet
facet normal 0.1 -0.07 -0.99
outer loop
vertex 20.8 6.1 -6.5
vertex 16 7 -7
vertex 21.4 6.7 -6.4
endloop
endfacet
facet normal 0.09 -0.17 -0.98
outer loop
vertex 16 7 -7
vertex 16.3 7.9 -7.1
vertex 21.4 6.7 -6.4
endloop
endfacet
facet normal 0.27 -0.81 -0.52
outer loop
vertex -4 -15.3 6.8
vertex -4.8 -19 12.1
vertex -4.8 -15.4 6.5
endloop
endfacet
facet normal 0.4 -0.78 -0.5
outer loop
vertex -4.8 -19 12.1
vertex -5.6 -19.5 12.3
vertex -4.8 -15.4 6.5
endloop
endfacet
facet normal -0.96 -0.17 -0.24
outer loop
vertex -4.8 -15.4 6.5
vertex -5.6 -19.5 12.3
vertex -5.2 -14.7 7
endloop
endfacet
facet normal -0.98 -0.09 -0.17
outer loop
vertex -5.6 -19.5 12.3
vertex -5.8 -19 13
vertex -5.2 -14.7 7
endloop
endfacet
facet normal -0.28 0.79 0.54
outer loop
vertex -5.2 -14.7 7
vertex -5.8 -19 13
vertex -4.2 -14.6 7.3
endloop
endfacet
facet normal -0.4 0.78 0.49
outer loop
vertex -5.8 -19 13
vertex -5 -18.5 12.9
vertex -4.2 -14.6 7.3
endloop
endfacet
facet normal 0.96 0.17 0.24
outer loop
vertex -4.2 -14.6 7.3
vertex -5 -18.5 12.9
vertex -4 -15.3 6.8
endloop
endfacet
facet normal 0.98 0.06 0.19
outer loop
vertex -5 -18.5 12.9
vertex -4.8 -19 12.1
vertex -4 -15.3 6.8
endloop
endfacet
facet normal -0.05 -0.21 -0.98
outer loop
vertex -4.8 -19 12.1
vertex 0.8 -21.9 12.5
vertex -5.6 -19.5 12.3
endloop
endfacet
facet normal -0.1 -0.31 -0.95
outer loop
vertex 0.8 -21.9 12.5
vertex 0.6 -22.8 12.8
vertex -5.6 -19.5 12.3
endloop
endfacet
facet normal -0.46 -0.79 0.42
outer loop
vertex -5.6 -19.5 12.3
vertex 0.6 -22.8 12.8
vertex -5.8 -19 13
endloop
endfacet
facet normal -0.47 -0.81 0.37
outer loop
vertex 0.6 -22.8 12.8
vertex 0.8 -22.5 13.6
vertex -5.8 -19 13
endloop
endfacet
facet normal 0.04 0.23 0.97
outer loop
vertex -5.8 -19 13
vertex 0.8 -22.5 13.6
vertex -5 -18.5 12.9
endloop
endfacet
facet normal 0.1 0.31 0.95
outer loop
vertex 0.8 -22.5 13.6
vertex 1 -21.7 13.3
vertex -5 -18.5 12.9
endloop
endfacet
facet normal 0.45 0.78 -0.42
outer loop
vertex -5 -18.5 12.9
vertex 1 -21.7 13.3
vertex -4.8 -19 12.1
endloop
endfacet
facet normal 0.45 0.82 -0.36
outer loop
vertex 1 -21.7 13.3
vertex 0.8 -21.9 12.5
vertex -4.8 -19 12.1
endloop
endfacet
facet normal -0.42 -0.23 -0.88
outer loop
vertex 0.8 -21.9 12.5
vertex 6.5 -21.2 9.5
vertex 0.6 -22.8 12.8
endloop
endfacet
facet normal -0.42 -0.25 -0.88
outer loop
vertex 6.5 -21.2 9.5
vertex 7 -22 9.6
vertex 0.6 -22.8 12.8
endloop
endfacet
facet normal 0.24 -0.95 0.22
outer loop
vertex 0.6 -22.8 12.8
vertex 7 -22 9.6
vertex 0.8 -22.5 13.6
endloop
endfacet
facet normal 0.23 -0.95 0.2
outer loop
vertex 7 -22 9.6
vertex 7.4 -21.7 10.3
vertex 0.8 -22.5 13.6
endloop
endfacet
facet normal 0.42 0.23 0.88
outer loop
vertex 0.8 -22.5 13.6
vertex 7.4 -21.7 10.3
vertex 1 -21.7 13.3
endloop
endfacet
facet normal 0.42 0.25 0.88
outer loop
vertex 7.4 -21.7 10.3
vertex 7 -20.9 10.3
vertex 1 -21.7 13.3
endloop
endfacet
facet normal -0.24 0.95 -0.22
outer loop
vertex 1 -21.7 13.3
vertex 7 -20.9 10.3
vertex 0.8 -21.9 12.5
endloop
endfacet
facet normal -0.24 0.95 -0.2
outer loop
vertex 7 -20.9 10.3
vertex 6.5 -21.2 9.5
vertex 0.8 -21.9 12.5
endloop
endfacet
facet normal -0.51 -0.29 -0.81
outer loop
vertex 6.5 -21.2 9.5
vertex 11.3 -18 5.4
vertex 7 -22 9.6
endloop
endfacet
facet normal -0.5 -0.3 -0.81
outer loop
vertex 11.3 -18 5.4
vertex 11.8 -18.7 5.3
vertex 7 -22 9.6
endloop
endfacet
facet normal 0.53 -0.85 -0.03
outer loop
vertex 7 -22 9.6
vertex 11.8 -18.7 5.3
vertex 7.4 -21.7 10.3
endloop
endfacet
facet normal 0.53 -0.85 -0.03
outer loop
vertex 11.8 -18.7 5.3
vertex 12.3 -18.5 6.1
vertex 7.4 -21.7 10.3
endloop
endfacet
facet normal 0.51 0.29 0.81
outer loop
vertex 7.4 -21.7 10.3
vertex 12.3 -18.5 6.1
vertex 7 -20.9 10.3
endloop
endfacet
facet normal 0.5 0.3 0.81
outer loop
vertex 12.3 -18.5 6.1
vertex 11.7 -17.7 6.2
vertex 7 -20.9 10.3
endloop
endfacet
facet normal -0.53 0.85 0.03
outer loop
vertex 7 -20.9 10.3
vertex 11.7 -17.7 6.2
vertex 6.5 -21.2 9.5
endloop
endfacet
facet normal -0.53 0.85 0.03
outer loop
vertex 11.7 -17.7 6.2
vertex 11.3 -18 5.4
vertex 6.5 -21.2 9.5
endloop
endfacet
facet normal -0.43 -0.23 -0.87
outer loop
vertex 11.3 -18 5.4
vertex 15.6 -13.5 2
vertex 11.8 -18.7 5.3
endloop
endfacet
facet normal -0.43 -0.23 -0.87
outer loop
vertex 15.6 -13.5 2
vertex 16.3 -14.1 1.9
vertex 11.8 -18.7 5.3
endloop
endfacet
facet normal 0.65 -0.74 -0.14
outer loop
vertex 11.8 -18.7 5.3
vertex 16.3 -14.1 1.9
vertex 12.3 -18.5 6.1
endloop
endfacet
facet normal 0.65 -0.74 -0.14
outer loop
vertex 16.3 -14.1 1.9
vertex 16.6 -13.9 2.7
vertex 12.3 -18.5 6.1
endloop
endfacet
facet normal 0.43 0.23 0.87
outer loop
vertex 12.3 -18.5 6.1
vertex 16.6 -13.9 2.7
vertex 11.7 -17.7 6.2
endloop
endfacet
facet normal 0.43 0.23 0.87
outer loop
vertex 16.6 -13.9 2.7
vertex 16 -13.3 2.9
vertex 11.7 -17.7 6.2
endloop
endfacet
facet normal -0.65 0.74 0.14
outer loop
vertex 11.7 -17.7 6.2
vertex 16 -13.3 2.9
vertex 11.3 -18 5.4
endloop
endfacet
facet normal -0.65 0.74 0.14
outer loop
vertex 16 -13.3 2.9
vertex 15.6 -13.5 2
vertex 11.3 -18 5.4
endloop
endfacet
facet normal -0.42 -0.21 -0.88
outer loop
vertex 15.6 -13.5 2
vertex 19.2 -8.2 -0.9
vertex 16.3 -14.1 1.9
endloop
endfacet
facet normal -0.42 -0.21 -0.88
outer loop
vertex 19.2 -8.2 -0.9
vertex 19.9 -8.7 -1.1
vertex 16.3 -14.1 1.9
endloop
endfacet
facet normal 0.76 -0.62 -0.21
outer loop
vertex 16.3 -14.1 1.9
vertex 19.9 -8.7 -1.1
vertex 16.6 -13.9 2.7
endloop
endfacet
facet normal 0.76 -0.62 -0.21
outer loop
vertex 19.9 -8.7 -1.1
vertex 20.3 -8.5 -0.3
vertex 16.6 -13.9 2.7
endloop
endfacet
facet normal 0.42 0.21 0.88
outer loop
vertex 16.6 -13.9 2.7
vertex 20.3 -8.5 -0.3
vertex 16 -13.3 2.9
endloop
endfacet
facet normal 0.42 0.21 0.88
outer loop
vertex 20.3 -8.5 -0.3
vertex 19.6 -8 -0.1
vertex 16 -13.3 2.9
endloop
endfacet
facet normal -0.76 0.62 0.21
outer loop
vertex 16 -13.3 2.9
vertex 19.6 -8 -0.1
vertex 15.6 -13.5 2
endloop
endfacet
facet normal -0.76 0.62 0.21
outer loop
vertex 19.6 -8 -0.1
vertex 19.2 -8.2 -0.9
vertex 15.6 -13.5 2
endloop
endfacet
facet normal -0.46 -0.3 -0.83
outer loop
vertex 19.2 -8.2 -0.9
vertex 21.3 -2.5 -4.2
vertex 19.9 -8.7 -1.1
endloop
endfacet
facet normal -0.46 -0.3 -0.83
outer loop
vertex 21.3 -2.5 -4.2
vertex 22.1 -2.9 -4.5
vertex 19.9 -8.7 -1.1
endloop
endfacet
facet normal 0.83 -0.49 -0.28
outer loop
vertex 19.9 -8.7 -1.1
vertex 22.1 -2.9 -4.5
vertex 20.3 -8.5 -0.3
endloop
endfacet
facet normal 0.83 -0.49 -0.28
outer loop
vertex 22.1 -2.9 -4.5
vertex 22.6 -2.5 -3.8
vertex 20.3 -8.5 -0.3
endloop
endfacet
facet normal 0.46 0.3 0.83
outer loop
vertex 20.3 -8.5 -0.3
vertex 22.6 -2.5 -3.8
vertex 19.6 -8 -0.1
endloop
endfacet
facet normal 0.46 0.3 0.83
outer loop
vertex 22.6 -2.5 -3.8
vertex 21.8 -2.1 -3.5
vertex 19.6 -8 -0.1
endloop
endfacet
facet normal -0.83 0.49 0.28
outer loop
vertex 19.6 -8 -0.1
vertex 21.8 -2.1 -3.5
vertex 19.2 -8.2 -0.9
endloop
endfacet
facet normal -0.83 0.49 0.28
outer loop
vertex 21.8 -2.1 -3.5
vertex 21.3 -2.5 -4.2
vertex 19.2 -8.2 -0.9
endloop
endfacet
facet normal -0.5 -0.44 -0.75
outer loop
vertex 21.3 -2.5 -4.2
vertex 22.1 3.3 -8.1
vertex 22.1 -2.9 -4.5
endloop
endfacet
facet normal -0.5 -0.44 -0.75
outer loop
vertex 22.1 3.3 -8.1
vertex 22.9 3 -8.5
vertex 22.1 -2.9 -4.5
endloop
endfacet
facet normal 0.86 -0.36 -0.37
outer loop
vertex 22.1 -2.9 -4.5
vertex 22.9 3 -8.5
vertex 22.6 -2.5 -3.8
endloop
endfacet
facet normal 0.86 -0.36 -0.37
outer loop
vertex 22.9 3 -8.5
vertex 23.3 3.5 -7.8
vertex 22.6 -2.5 -3.8
endloop
endfacet
facet normal 0.5 0.44 0.75
outer loop
vertex 22.6 -2.5 -3.8
vertex 23.3 3.5 -7.8
vertex 21.8 -2.1 -3.5
endloop
endfacet
facet normal 0.5 0.44 0.75
outer loop
vertex 23.3 3.5 -7.8
vertex 22.5 3.8 -7.4
vertex 21.8 -2.1 -3.5
endloop
endfacet
facet normal -0.86 0.36 0.37
outer loop
vertex 21.8 -2.1 -3.5
vertex 22.5 3.8 -7.4
vertex 21.3 -2.5 -4.2
endloop
endfacet
facet normal -0.86 0.36 0.37
outer loop
vertex 22.5 3.8 -7.4
vertex 22.1 3.3 -8.1
vertex 21.3 -2.5 -4.2
endloop
endfacet
facet normal -0.5 -0.5 -0.71
outer loop
vertex 22.1 3.3 -8.1
vertex 20 8.2 -10.1
vertex 22.9 3 -8.5
endloop
endfacet
facet normal -0.56 -0.51 -0.66
outer loop
vertex 20 8.2 -10.1
vertex 20 8.9 -10.7
vertex 22.9 3 -8.5
endloop
endfacet
facet normal 0.77 0.14 -0.62
outer loop
vertex 22.9 3 -8.5
vertex 20 8.9 -10.7
vertex 23.3 3.5 -7.8
endloop
endfacet
facet normal 0.78 0.16 -0.6
outer loop
vertex 20 8.9 -10.7
vertex 20.4 9.4 -10
vertex 23.3 3.5 -7.8
endloop
endfacet
facet normal 0.5 0.5 0.7
outer loop
vertex 23.3 3.5 -7.8
vertex 20.4 9.4 -10
vertex 22.5 3.8 -7.4
endloop
endfacet
facet normal 0.57 0.5 0.64
outer loop
vertex 20.4 9.4 -10
vertex 20.5 8.7 -9.5
vertex 22.5 3.8 -7.4
endloop
endfacet
facet normal -0.79 -0.08 0.6
outer loop
vertex 22.5 3.8 -7.4
vertex 20.5 8.7 -9.5
vertex 22.1 3.3 -8.1
endloop
endfacet
facet normal -0.81 -0.09 0.58
outer loop
vertex 20.5 8.7 -9.5
vertex 20 8.2 -10.1
vertex 22.1 3.3 -8.1
endloop
endfacet
facet normal -0.42 -0.55 -0.72
outer loop
vertex 20 8.2 -10.1
vertex 13.9 8.3 -6.7
vertex 20 8.9 -10.7
endloop
endfacet
facet normal -0.42 -0.55 -0.72
outer loop
vertex 13.9 8.3 -6.7
vertex 13.8 9 -7.2
vertex 20 8.9 -10.7
endloop
endfacet
facet normal -0.26 0.84 -0.49
outer loop
vertex 20 8.9 -10.7
vertex 13.8 9 -7.2
vertex 20.4 9.4 -10
endloop
endfacet
facet normal -0.26 0.84 -0.49
outer loop
vertex 13.8 9 -7.2
vertex 14.2 9.6 -6.5
vertex 20.4 9.4 -10
endloop
endfacet
facet normal 0.42 0.55 0.72
outer loop
vertex 20.4 9.4 -10
vertex 14.2 9.6 -6.5
vertex 20.5 8.7 -9.5
endloop
endfacet
facet normal 0.42 0.55 0.72
outer loop
vertex 14.2 9.6 -6.5
vertex 14.3 8.9 -6
vertex 20.5 8.7 -9.5
endloop
endfacet
facet normal 0.26 -0.84 0.49
outer loop
vertex 20.5 8.7 -9.5
vertex 14.3 8.9 -6
vertex 20 8.2 -10.1
endloop
endfacet
facet normal 0.26 -0.84 0.49
outer loop
vertex 14.3 8.9 -6
vertex 13.9 8.3 -6.7
vertex 20 8.2 -10.1
endloop
endfacet
facet normal 0.21 -0.92 -0.34
outer loop
vertex 0.8 8.7 25.8
vertex -1.5 6.8 29.7
vertex -0.1 8.7 25.3
endloop
endfacet
facet normal 0.2 -0.92 -0.34
outer loop
vertex -1.5 6.8 29.7
vertex -2.1 6.9 29
vertex -0.1 8.7 25.3
endloop
endfacet
facet normal -0.87 -0.02 -0.49
outer loop
vertex -0.1 8.7 25.3
vertex -2.1 6.9 29
vertex -0.3 9.6 25.6
endloop
endfacet
facet normal -0.87 -0.04 -0.5
outer loop
vertex -2.1 6.9 29
vertex -2.4 7.8 29.4
vertex -0.3 9.6 25.6
endloop
endfacet
facet normal -0.21 0.92 0.34
outer loop
vertex -0.3 9.6 25.6
vertex -2.4 7.8 29.4
vertex 0.5 9.6 26.1
endloop
endfacet
facet normal -0.2 0.92 0.35
outer loop
vertex -2.4 7.8 29.4
vertex -1.8 7.6 30
vertex 0.5 9.6 26.1
endloop
endfacet
facet normal 0.87 0.02 0.5
outer loop
vertex 0.5 9.6 26.1
vertex -1.8 7.6 30
vertex 0.8 8.7 25.8
endloop
endfacet
facet normal 0.86 0.03 0.51
outer loop
vertex -1.8 7.6 30
vertex -1.5 6.8 29.7
vertex 0.8 8.7 25.8
endloop
endfacet
facet normal 0.28 -0.87 -0.41
outer loop
vertex -1.5 6.8 29.7
vertex -5.6 4.6 31.4
vertex -2.1 6.9 29
endloop
endfacet
facet normal 0.27 -0.86 -0.42
outer loop
vertex -5.6 4.6 31.4
vertex -6 4.9 30.6
vertex -2.1 6.9 29
endloop
endfacet
facet normal -0.48 0.24 -0.85
outer loop
vertex -2.1 6.9 29
vertex -6 4.9 30.6
vertex -2.4 7.8 29.4
endloop
endfacet
facet normal -0.48 0.24 -0.84
outer loop
vertex -6 4.9 30.6
vertex -6.2 5.7 31
vertex -2.4 7.8 29.4
endloop
endfacet
facet normal -0.28 0.87 0.41
outer loop
vertex -2.4 7.8 29.4
vertex -6.2 5.7 31
vertex -1.8 7.6 30
endloop
endfacet
facet normal -0.28 0.87 0.42
outer loop
vertex -6.2 5.7 31
vertex -5.9 5.4 31.8
vertex -1.8 7.6 30
endloop
endfacet
facet normal 0.48 -0.24 0.84
outer loop
vertex -1.8 7.6 30
vertex -5.9 5.4 31.8
vertex -1.5 6.8 29.7
endloop
endfacet
facet normal 0.48 -0.24 0.84
outer loop
vertex -5.9 5.4 31.8
vertex -5.6 4.6 31.4
vertex -1.5 6.8 29.7
endloop
endfacet
facet normal 0.51 -0.72 -0.46
outer loop
vertex -5.6 4.6 31.4
vertex -9.5 2 31.3
vertex -6 4.9 30.6
endloop
endfacet
facet normal 0.51 -0.72 -0.46
outer loop
vertex -9.5 2 31.3
vertex -9.6 2.3 30.5
vertex -6 4.9 30.6
endloop
endfacet
facet normal -0.24 0.37 -0.9
outer loop
vertex -6 4.9 30.6
vertex -9.6 2.3 30.5
vertex -6.2 5.7 31
endloop
endfacet
facet normal -0.24 0.37 -0.9
outer loop
vertex -9.6 2.3 30.5
vertex -10.2 2.9 30.9
vertex -6.2 5.7 31
endloop
endfacet
facet normal -0.51 0.72 0.46
outer loop
vertex -6.2 5.7 31
vertex -10.2 2.9 30.9
vertex -5.9 5.4 31.8
endloop
endfacet
facet normal -0.51 0.72 0.46
outer loop
vertex -10.2 2.9 30.9
vertex -10.1 2.5 31.7
vertex -5.9 5.4 31.8
endloop
endfacet
facet normal 0.24 -0.37 0.9
outer loop
vertex -5.9 5.4 31.8
vertex -10.1 2.5 31.7
vertex -5.6 4.6 31.4
endloop
endfacet
facet normal 0.24 -0.37 0.9
outer loop
vertex -10.1 2.5 31.7
vertex -9.5 2 31.3
vertex -5.6 4.6 31.4
endloop
endfacet
facet normal 0.73 -0.54 -0.4
outer loop
vertex -9.5 2 31.3
vertex -12.7 -1.2 29.7
vertex -9.6 2.3 30.5
endloop
endfacet
facet normal 0.74 -0.54 -0.4
outer loop
vertex -12.7 -1.2 29.7
vertex -12.7 -0.7 29
vertex -9.6 2.3 30.5
endloop
endfacet
facet normal -0.08 0.52 -0.85
outer loop
vertex -9.6 2.3 30.5
vertex -12.7 -0.7 29
vertex -10.2 2.9 30.9
endloop
endfacet
facet normal -0.08 0.52 -0.85
outer loop
vertex -12.7 -0.7 29
vertex -13.5 -0.2 29.3
vertex -10.2 2.9 30.9
endloop
endfacet
facet normal -0.73 0.54 0.4
outer loop
vertex -10.2 2.9 30.9
vertex -13.5 -0.2 29.3
vertex -10.1 2.5 31.7
endloop
endfacet
facet normal -0.74 0.54 0.4
outer loop
vertex -13.5 -0.2 29.3
vertex -13.4 -0.9 30
vertex -10.1 2.5 31.7
endloop
endfacet
facet normal 0.08 -0.52 0.85
outer loop
vertex -10.1 2.5 31.7
vertex -13.4 -0.9 30
vertex -9.5 2 31.3
endloop
endfacet
facet normal 0.08 -0.52 0.85
outer loop
vertex -13.4 -0.9 30
vertex -12.7 -1.2 29.7
vertex -9.5 2 31.3
endloop
endfacet
facet normal 0.84 -0.43 -0.33
outer loop
vertex -12.7 -1.2 29.7
vertex -15.2 -4.3 27.1
vertex -12.7 -0.7 29
endloop
endfacet
facet normal 0.84 -0.43 -0.33
outer loop
vertex -15.2 -4.3 27.1
vertex -15.2 -3.8 26.4
vertex -12.7 -0.7 29
endloop
endfacet
facet normal 0.03 0.63 -0.78
outer loop
vertex -12.7 -0.7 29
vertex -15.2 -3.8 26.4
vertex -13.5 -0.2 29.3
endloop
endfacet
facet normal 0.03 0.63 -0.78
outer loop
vertex -15.2 -3.8 26.4
vertex -16.1 -3.4 26.7
vertex -13.5 -0.2 29.3
endloop
endfacet
facet normal -0.84 0.43 0.33
outer loop
vertex -13.5 -0.2 29.3
vertex -16.1 -3.4 26.7
vertex -13.4 -0.9 30
endloop
endfacet
facet normal -0.85 0.42 0.33
outer loop
vertex -16.1 -3.4 26.7
vertex -16.1 -4 27.3
vertex -13.4 -0.9 30
endloop
endfacet
facet normal -0.03 -0.63 0.77
outer loop
vertex -13.4 -0.9 30
vertex -16.1 -4 27.3
vertex -12.7 -1.2 29.7
endloop
endfacet
facet normal -0.03 -0.63 0.78
outer loop
vertex -16.1 -4 27.3
vertex -15.2 -4.3 27.1
vertex -12.7 -1.2 29.7
endloop
endfacet
facet normal 0.94 -0.3 -0.19
outer loop
vertex -15.2 -4.3 27.1
vertex -16.9 -7.1 23.5
vertex -15.2 -3.8 26.4
endloop
endfacet
facet normal 0.94 -0.3 -0.19
outer loop
vertex -16.9 -7.1 23.5
vertex -16.8 -6.4 23
vertex -15.2 -3.8 26.4
endloop
endfacet
facet normal 0.13 0.75 -0.64
outer loop
vertex -15.2 -3.8 26.4
vertex -16.8 -6.4 23
vertex -16.1 -3.4 26.7
endloop
endfacet
facet normal 0.12 0.76 -0.64
outer loop
vertex -16.8 -6.4 23
vertex -17.6 -6.2 23.1
vertex -16.1 -3.4 26.7
endloop
endfacet
facet normal -0.94 0.3 0.19
outer loop
vertex -16.1 -3.4 26.7
vertex -17.6 -6.2 23.1
vertex -16.1 -4 27.3
endloop
endfacet
facet normal -0.94 0.3 0.19
outer loop
vertex -17.6 -6.2 23.1
vertex -17.7 -6.9 23.6
vertex -16.1 -4 27.3
endloop
endfacet
facet normal -0.13 -0.75 0.64
outer loop
vertex -16.1 -4 27.3
vertex -17.7 -6.9 23.6
vertex -15.2 -4.3 27.1
endloop
endfacet
facet normal -0.12 -0.76 0.64
outer loop
vertex -17.7 -6.9 23.6
vertex -16.9 -7.1 23.5
vertex -15.2 -4.3 27.1
endloop
endfacet
facet normal 0.97 -0.23 -0.08
outer loop
vertex -16.9 -7.1 23.5
vertex -17.8 -9.5 19.4
vertex -16.8 -6.4 23
endloop
endfacet
facet normal 0.97 -0.23 -0.08
outer loop
vertex -17.8 -9.5 19.4
vertex -17.6 -8.6 19
vertex -16.8 -6.4 23
endloop
endfacet
facet normal 0.16 0.84 -0.52
outer loop
vertex -16.8 -6.4 23
vertex -17.6 -8.6 19
vertex -17.6 -6.2 23.1
endloop
endfacet
facet normal 0.16 0.84 -0.52
outer loop
vertex -17.6 -8.6 19
vertex -18.5 -8.5 19
vertex -17.6 -6.2 23.1
endloop
endfacet
facet normal -0.97 0.23 0.08
outer loop
vertex -17.6 -6.2 23.1
vertex -18.5 -8.5 19
vertex -17.7 -6.9 23.6
endloop
endfacet
facet normal -0.97 0.23 0.08
outer loop
vertex -18.5 -8.5 19
vertex -18.7 -9.3 19.4
vertex -17.7 -6.9 23.6
endloop
endfacet
facet normal -0.16 -0.84 0.52
outer loop
vertex -17.7 -6.9 23.6
vertex -18.7 -9.3 19.4
vertex -16.9 -7.1 23.5
endloop
endfacet
facet normal -0.16 -0.84 0.52
outer loop
vertex -18.7 -9.3 19.4
vertex -17.8 -9.5 19.4
vertex -16.9 -7.1 23.5
endloop
endfacet
facet normal 0.98 -0.16 0.05
outer loop
vertex -17.8 -9.5 19.4
vertex -17.8 -10.7 14.7
vertex -17.6 -8.6 19
endloop
endfacet
facet normal 0.99 -0.16 0.05
outer loop
vertex -17.8 -10.7 14.7
vertex -17.6 -9.9 14.6
vertex -17.6 -8.6 19
endloop
endfacet
facet normal 0.19 0.95 -0.26
outer loop
vertex -17.6 -8.6 19
vertex -17.6 -9.9 14.6
vertex -18.5 -8.5 19
endloop
endfacet
facet normal 0.2 0.95 -0.25
outer loop
vertex -17.6 -9.9 14.6
vertex -18.5 -9.7 14.5
vertex -18.5 -8.5 19
endloop
endfacet
facet normal -0.98 0.16 -0.05
outer loop
vertex -18.5 -8.5 19
vertex -18.5 -9.7 14.5
vertex -18.7 -9.3 19.4
endloop
endfacet
facet normal -0.99 0.16 -0.05
outer loop
vertex -18.5 -9.7 14.5
vertex -18.7 -10.6 14.5
vertex -18.7 -9.3 19.4
endloop
endfacet
facet normal -0.19 -0.95 0.25
outer loop
vertex -18.7 -9.3 19.4
vertex -18.7 -10.6 14.5
vertex -17.8 -9.5 19.4
endloop
endfacet
facet normal -0.2 -0.95 0.25
outer loop
vertex -18.7 -10.6 14.5
vertex -17.8 -10.7 14.7
vertex -17.8 -9.5 19.4
endloop
endfacet
facet normal 0.96 -0.15 0.25
outer loop
vertex -17.8 -10.7 14.7
vertex -16.5 -10.1 9.9
vertex -17.6 -9.9 14.6
endloop
endfacet
facet normal 0.95 -0.15 0.25
outer loop
vertex -16.5 -10.1 9.9
vertex -16.4 -9.3 10.3
vertex -17.6 -9.9 14.6
endloop
endfacet
facet normal 0.12 0.98 0.17
outer loop
vertex -17.6 -9.9 14.6
vertex -16.4 -9.3 10.3
vertex -18.5 -9.7 14.5
endloop
endfacet
facet normal 0.12 0.98 0.17
outer loop
vertex -16.4 -9.3 10.3
vertex -17.3 -9.1 10
vertex -18.5 -9.7 14.5
endloop
endfacet
facet normal -0.96 0.15 -0.25
outer loop
vertex -18.5 -9.7 14.5
vertex -17.3 -9.1 10
vertex -18.7 -10.6 14.5
endloop
endfacet
facet normal -0.95 0.15 -0.25
outer loop
vertex -17.3 -9.1 10
vertex -17.3 -10 9.7
vertex -18.7 -10.6 14.5
endloop
endfacet
facet normal -0.12 -0.98 -0.17
outer loop
vertex -18.7 -10.6 14.5
vertex -17.3 -10 9.7
vertex -17.8 -10.7 14.7
endloop
endfacet
facet normal -0.12 -0.98 -0.17
outer loop
vertex -17.3 -10 9.7
vertex -16.5 -10.1 9.9
vertex -17.8 -10.7 14.7
endloop
endfacet
facet normal 0.94 -0.18 0.3
outer loop
vertex -16.5 -10.1 9.9
vertex -14.8 -8.1 5.9
vertex -16.4 -9.3 10.3
endloop
endfacet
facet normal 0.94 -0.18 0.3
outer loop
vertex -14.8 -8.1 5.9
vertex -14.7 -7.3 6.3
vertex -16.4 -9.3 10.3
endloop
endfacet
facet normal 0.02 0.89 0.46
outer loop
vertex -16.4 -9.3 10.3
vertex -14.7 -7.3 6.3
vertex -17.3 -9.1 10
endloop
endfacet
facet normal 0.01 0.89 0.46
outer loop
vertex -14.7 -7.3 6.3
vertex -15.6 -7.1 6
vertex -17.3 -9.1 10
endloop
endfacet
facet normal -0.94 0.18 -0.3
outer loop
vertex -17.3 -9.1 10
vertex -15.6 -7.1 6
vertex -17.3 -10 9.7
endloop
endfacet
facet normal -0.94 0.18 -0.3
outer loop
vertex -15.6 -7.1 6
vertex -15.6 -7.9 5.6
vertex -17.3 -10 9.7
endloop
endfacet
facet normal -0.02 -0.89 -0.46
outer loop
vertex -17.3 -10 9.7
vertex -15.6 -7.9 5.6
vertex -16.5 -10.1 9.9
endloop
endfacet
facet normal -0.01 -0.89 -0.46
outer loop
vertex -15.6 -7.9 5.6
vertex -14.8 -8.1 5.9
vertex -16.5 -10.1 9.9
endloop
endfacet
facet normal 0.26 -0.84 -0.47
outer loop
vertex 2.9 7.4 25.6
vertex 2.2 4.8 29.7
vertex 2 7.2 25.4
endloop
endfacet
facet normal 0.25 -0.85 -0.48
outer loop
vertex 2.2 4.8 29.7
vertex 1.4 4.8 29.4
vertex 2 7.2 25.4
endloop
endfacet
facet normal -0.96 -0.16 -0.25
outer loop
vertex 2 7.2 25.4
vertex 1.4 4.8 29.4
vertex 1.7 8.1 25.8
endloop
endfacet
facet normal -0.95 -0.18 -0.26
outer loop
vertex 1.4 4.8 29.4
vertex 1.1 5.4 30.1
vertex 1.7 8.1 25.8
endloop
endfacet
facet normal -0.26 0.84 0.48
outer loop
vertex 1.7 8.1 25.8
vertex 1.1 5.4 30.1
vertex 2.7 8.2 26
endloop
endfacet
facet normal -0.25 0.83 0.48
outer loop
vertex 1.1 5.4 30.1
vertex 1.9 5.5 30.4
vertex 2.7 8.2 26
endloop
endfacet
facet normal 0.96 0.16 0.25
outer loop
vertex 2.7 8.2 26
vertex 1.9 5.5 30.4
vertex 2.9 7.4 25.6
endloop
endfacet
facet normal 0.95 0.18 0.25
outer loop
vertex 1.9 5.5 30.4
vertex 2.2 4.8 29.7
vertex 2.9 7.4 25.6
endloop
endfacet
facet normal 0.33 -0.44 -0.84
outer loop
vertex 2.2 4.8 29.7
vertex 1.6 0.6 31.8
vertex 1.4 4.8 29.4
endloop
endfacet
facet normal 0.34 -0.44 -0.83
outer loop
vertex 1.6 0.6 31.8
vertex 0.8 0.6 31.4
vertex 1.4 4.8 29.4
endloop
endfacet
facet normal -0.93 -0.04 -0.36
outer loop
vertex 1.4 4.8 29.4
vertex 0.8 0.6 31.4
vertex 1.1 5.4 30.1
endloop
endfacet
facet normal -0.93 -0.04 -0.36
outer loop
vertex 0.8 0.6 31.4
vertex 0.4 0.8 32.2
vertex 1.1 5.4 30.1
endloop
endfacet
facet normal -0.33 0.44 0.83
outer loop
vertex 1.1 5.4 30.1
vertex 0.4 0.8 32.2
vertex 1.9 5.5 30.4
endloop
endfacet
facet normal -0.34 0.44 0.83
outer loop
vertex 0.4 0.8 32.2
vertex 1.3 0.8 32.6
vertex 1.9 5.5 30.4
endloop
endfacet
facet normal 0.93 0.04 0.36
outer loop
vertex 1.9 5.5 30.4
vertex 1.3 0.8 32.6
vertex 2.2 4.8 29.7
endloop
endfacet
facet normal 0.93 0.04 0.36
outer loop
vertex 1.3 0.8 32.6
vertex 1.6 0.6 31.8
vertex 2.2 4.8 29.7
endloop
endfacet
facet normal 0.38 -0.11 -0.92
outer loop
vertex 1.6 0.6 31.8
vertex 0.8 -4.3 32
vertex 0.8 0.6 31.4
endloop
endfacet
facet normal 0.38 -0.11 -0.92
outer loop
vertex 0.8 -4.3 32
vertex 0 -4 31.7
vertex 0.8 0.6 31.4
endloop
endfacet
facet normal -0.9 0.12 -0.41
outer loop
vertex 0.8 0.6 31.4
vertex 0 -4 31.7
vertex 0.4 0.8 32.2
endloop
endfacet
facet normal -0.9 0.12 -0.41
outer loop
vertex 0 -4 31.7
vertex -0.3 -4.2 32.5
vertex 0.4 0.8 32.2
endloop
endfacet
facet normal -0.38 0.11 0.92
outer loop
vertex 0.4 0.8 32.2
vertex -0.3 -4.2 32.5
vertex 1.3 0.8 32.6
endloop
endfacet
facet normal -0.38 0.11 0.92
outer loop
vertex -0.3 -4.2 32.5
vertex 0.5 -4.4 32.8
vertex 1.3 0.8 32.6
endloop
endfacet
facet normal 0.9 -0.12 0.41
outer loop
vertex 1.3 0.8 32.6
vertex 0.5 -4.4 32.8
vertex 1.6 0.6 31.8
endloop
endfacet
facet normal 0.9 -0.12 0.41
outer loop
vertex 0.5 -4.4 32.8
vertex 0.8 -4.3 32
vertex 1.6 0.6 31.8
endloop
endfacet
facet normal 0.43 0.16 -0.89
outer loop
vertex 0.8 -4.3 32
vertex -0.1 -8.9 30.7
vertex 0 -4 31.7
endloop
endfacet
facet normal 0.43 0.16 -0.89
outer loop
vertex -0.1 -8.9 30.7
vertex -0.9 -8.6 30.4
vertex 0 -4 31.7
endloop
endfacet
facet normal -0.88 0.28 -0.38
outer loop
vertex 0 -4 31.7
vertex -0.9 -8.6 30.4
vertex -0.3 -4.2 32.5
endloop
endfacet
facet normal -0.88 0.29 -0.38
outer loop
vertex -0.9 -8.6 30.4
vertex -1.4 -8.9 31.1
vertex -0.3 -4.2 32.5
endloop
endfacet
facet normal -0.43 -0.16 0.89
outer loop
vertex -0.3 -4.2 32.5
vertex -1.4 -8.9 31.1
vertex 0.5 -4.4 32.8
endloop
endfacet
facet normal -0.43 -0.16 0.89
outer loop
vertex -1.4 -8.9 31.1
vertex -0.6 -9.2 31.5
vertex 0.5 -4.4 32.8
endloop
endfacet
facet normal 0.88 -0.28 0.38
outer loop
vertex 0.5 -4.4 32.8
vertex -0.6 -9.2 31.5
vertex 0.8 -4.3 32
endloop
endfacet
facet normal 0.88 -0.29 0.38
outer loop
vertex -0.6 -9.2 31.5
vertex -0.1 -8.9 30.7
vertex 0.8 -4.3 32
endloop
endfacet
facet normal 0.47 0.33 -0.82
outer loop
vertex -0.1 -8.9 30.7
vertex -1.1 -13.3 28.4
vertex -0.9 -8.6 30.4
endloop
endfacet
facet normal 0.47 0.33 -0.82
outer loop
vertex -1.1 -13.3 28.4
vertex -1.9 -12.8 28.1
vertex -0.9 -8.6 30.4
endloop
endfacet
facet normal -0.86 0.38 -0.34
outer loop
vertex -0.9 -8.6 30.4
vertex -1.9 -12.8 28.1
vertex -1.4 -8.9 31.1
endloop
endfacet
facet normal -0.86 0.38 -0.34
outer loop
vertex -1.9 -12.8 28.1
vertex -2.3 -13.3 28.8
vertex -1.4 -8.9 31.1
endloop
endfacet
facet normal -0.47 -0.33 0.82
outer loop
vertex -1.4 -8.9 31.1
vertex -2.3 -13.3 28.8
vertex -0.6 -9.2 31.5
endloop
endfacet
facet normal -0.47 -0.33 0.82
outer loop
vertex -2.3 -13.3 28.8
vertex -1.6 -13.6 29.1
vertex -0.6 -9.2 31.5
endloop
endfacet
facet normal 0.86 -0.38 0.34
outer loop
vertex -0.6 -9.2 31.5
vertex -1.6 -13.6 29.1
vertex -0.1 -8.9 30.7
endloop
endfacet
facet normal 0.86 -0.38 0.34
outer loop
vertex -1.6 -13.6 29.1
vertex -1.1 -13.3 28.4
vertex -0.1 -8.9 30.7
endloop
endfacet
facet normal 0.53 0.56 -0.65
outer loop
vertex -1.1 -13.3 28.4
vertex -2 -16.5 24.8
vertex -1.9 -12.8 28.1
endloop
endfacet
facet normal 0.53 0.56 -0.65
outer loop
vertex -2 -16.5 24.8
vertex -2.8 -16 24.7
vertex -1.9 -12.8 28.1
endloop
endfacet
facet normal -0.82 0.52 -0.25
outer loop
vertex -1.9 -12.8 28.1
vertex -2.8 -16 24.7
vertex -2.3 -13.3 28.8
endloop
endfacet
facet normal -0.82 0.52 -0.25
outer loop
vertex -2.8 -16 24.7
vertex -3.3 -16.6 25.2
vertex -2.3 -13.3 28.8
endloop
endfacet
facet normal -0.53 -0.56 0.65
outer loop
vertex -2.3 -13.3 28.8
vertex -3.3 -16.6 25.2
vertex -1.6 -13.6 29.1
endloop
endfacet
facet normal -0.52 -0.55 0.65
outer loop
vertex -3.3 -16.6 25.2
vertex -2.6 -17.1 25.3
vertex -1.6 -13.6 29.1
endloop
endfacet
facet normal 0.82 -0.52 0.25
outer loop
vertex -1.6 -13.6 29.1
vertex -2.6 -17.1 25.3
vertex -1.1 -13.3 28.4
endloop
endfacet
facet normal 0.82 -0.52 0.25
outer loop
vertex -2.6 -17.1 25.3
vertex -2 -16.5 24.8
vertex -1.1 -13.3 28.4
endloop
endfacet
facet normal 0.57 0.69 -0.44
outer loop
vertex -2 -16.5 24.8
vertex -2.9 -18.6 20.4
vertex -2.8 -16 24.7
endloop
endfacet
facet normal 0.57 0.69 -0.44
outer loop
vertex -2.9 -18.6 20.4
vertex -3.6 -18.1 20.4
vertex -2.8 -16 24.7
endloop
endfacet
facet normal -0.8 0.58 -0.13
outer loop
vertex -2.8 -16 24.7
vertex -3.6 -18.1 20.4
vertex -3.3 -16.6 25.2
endloop
endfacet
facet normal -0.8 0.58 -0.13
outer loop
vertex -3.6 -18.1 20.4
vertex -4.2 -18.7 20.7
vertex -3.3 -16.6 25.2
endloop
endfacet
facet normal -0.57 -0.69 0.44
outer loop
vertex -3.3 -16.6 25.2
vertex -4.2 -18.7 20.7
vertex -2.6 -17.1 25.3
endloop
endfacet
facet normal -0.57 -0.69 0.44
outer loop
vertex -4.2 -18.7 20.7
vertex -3.5 -19.3 20.8
vertex -2.6 -17.1 25.3
endloop
endfacet
facet normal 0.8 -0.58 0.13
outer loop
vertex -2.6 -17.1 25.3
vertex -3.5 -19.3 20.8
vertex -2 -16.5 24.8
endloop
endfacet
facet normal 0.8 -0.58 0.13
outer loop
vertex -3.5 -19.3 20.8
vertex -2.9 -18.6 20.4
vertex -2 -16.5 24.8
endloop
endfacet
facet normal 0.61 0.76 -0.25
outer loop
vertex -2.9 -18.6 20.4
vertex -3.5 -19.8 15.7
vertex -3.6 -18.1 20.4
endloop
endfacet
facet normal 0.6 0.77 -0.25
outer loop
vertex -3.5 -19.8 15.7
vertex -4.2 -19.2 15.7
vertex -3.6 -18.1 20.4
endloop
endfacet
facet normal -0.79 0.61 -0.05
outer loop
vertex -3.6 -18.1 20.4
vertex -4.2 -19.2 15.7
vertex -4.2 -18.7 20.7
endloop
endfacet
facet normal -0.78 0.62 -0.05
outer loop
vertex -4.2 -19.2 15.7
vertex -4.8 -19.9 15.8
vertex -4.2 -18.7 20.7
endloop
endfacet
facet normal -0.61 -0.76 0.25
outer loop
vertex -4.2 -18.7 20.7
vertex -4.8 -19.9 15.8
vertex -3.5 -19.3 20.8
endloop
endfacet
facet normal -0.6 -0.77 0.25
outer loop
vertex -4.8 -19.9 15.8
vertex -4.1 -20.5 15.8
vertex -3.5 -19.3 20.8
endloop
endfacet
facet normal 0.79 -0.61 0.05
outer loop
vertex -3.5 -19.3 20.8
vertex -4.1 -20.5 15.8
vertex -2.9 -18.6 20.4
endloop
endfacet
facet normal 0.78 -0.62 0.05
outer loop
vertex -4.1 -20.5 15.8
vertex -3.5 -19.8 15.7
vertex -2.9 -18.6 20.4
endloop
endfacet
facet normal 0.62 0.76 0.16
outer loop
vertex -3.5 -19.8 15.7
vertex -3.3 -18.9 11
vertex -4.2 -19.2 15.7
endloop
endfacet
facet normal 0.62 0.76 0.16
outer loop
vertex -3.3 -18.9 11
vertex -4 -18.3 11.1
vertex -4.2 -19.2 15.7
endloop
endfacet
facet normal -0.77 0.63 0.1
outer loop
vertex -4.2 -19.2 15.7
vertex -4 -18.3 11.1
vertex -4.8 -19.9 15.8
endloop
endfacet
facet normal -0.78 0.61 0.09
outer loop
vertex -4 -18.3 11.1
vertex -4.6 -18.9 10.7
vertex -4.8 -19.9 15.8
endloop
endfacet
facet normal -0.62 -0.76 -0.16
outer loop
vertex -4.8 -19.9 15.8
vertex -4.6 -18.9 10.7
vertex -4.1 -20.5 15.8
endloop
endfacet
facet normal -0.62 -0.76 -0.16
outer loop
vertex -4.6 -18.9 10.7
vertex -3.9 -19.5 10.7
vertex -4.1 -20.5 15.8
endloop
endfacet
facet normal 0.77 -0.63 -0.1
outer loop
vertex -4.1 -20.5 15.8
vertex -3.9 -19.5 10.7
vertex -3.5 -19.8 15.7
endloop
endfacet
facet normal 0.78 -0.61 -0.1
outer loop
vertex -3.9 -19.5 10.7
vertex -3.3 -18.9 11
vertex -3.5 -19.8 15.7
endloop
endfacet
facet normal 0.54 0.62 0.57
outer loop
vertex -3.3 -18.9 11
vertex -1.8 -16.4 7
vertex -4 -18.3 11.1
endloop
endfacet
facet normal 0.54 0.62 0.57
outer loop
vertex -1.8 -16.4 7
vertex -2.6 -15.9 7.1
vertex -4 -18.3 11.1
endloop
endfacet
facet normal -0.78 0.62 0.08
outer loop
vertex -4 -18.3 11.1
vertex -2.6 -15.9 7.1
vertex -4.6 -18.9 10.7
endloop
endfacet
facet normal -0.78 0.62 0.08
outer loop
vertex -2.6 -15.9 7.1
vertex -3.1 -16.5 6.6
vertex -4.6 -18.9 10.7
endloop
endfacet
facet normal -0.54 -0.62 -0.57
outer loop
vertex -4.6 -18.9 10.7
vertex -3.1 -16.5 6.6
vertex -3.9 -19.5 10.7
endloop
endfacet
facet normal -0.54 -0.62 -0.57
outer loop
vertex -3.1 -16.5 6.6
vertex -2.4 -17 6.5
vertex -3.9 -19.5 10.7
endloop
endfacet
facet normal 0.78 -0.62 -0.08
outer loop
vertex -3.9 -19.5 10.7
vertex -2.4 -17 6.5
vertex -3.3 -18.9 11
endloop
endfacet
facet normal 0.78 -0.62 -0.08
outer loop
vertex -2.4 -17 6.5
vertex -1.8 -16.4 7
vertex -3.3 -18.9 11
endloop
endfacet
facet normal 0.34 -0.69 0.63
outer loop
vertex 7 4.4 25.7
vertex 8.9 7.1 27.6
vertex 6.1 4.4 26.1
endloop
endfacet
facet normal 0.2 -0.62 0.76
outer loop
vertex 8.9 7.1 27.6
vertex 8.6 7.7 28.2
vertex 6.1 4.4 26.1
endloop
endfacet
facet normal -0.75 0.11 0.66
outer loop
vertex 6.1 4.4 26.1
vertex 8.6 7.7 28.2
vertex 5.9 5.1 25.7
endloop
endfacet
facet normal -0.65 -0.08 0.75
outer loop
vertex 8.6 7.7 28.2
vertex 7.8 7.8 27.6
vertex 5.9 5.1 25.7
endloop
endfacet
facet normal -0.34 0.69 -0.63
outer loop
vertex 5.9 5.1 25.7
vertex 7.8 7.8 27.6
vertex 6.7 5.2 25.3
endloop
endfacet
facet normal -0.07 0.67 -0.73
outer loop
vertex 7.8 7.8 27.6
vertex 8.1 7.2 27
vertex 6.7 5.2 25.3
endloop
endfacet
facet normal 0.8 -0.06 -0.59
outer loop
vertex 6.7 5.2 25.3
vertex 8.1 7.2 27
vertex 7 4.4 25.7
endloop
endfacet
facet normal 0.65 0.08 -0.75
outer loop
vertex 8.1 7.2 27
vertex 8.9 7.1 27.6
vertex 7 4.4 25.7
endloop
endfacet
facet normal 0.81 -0.08 0.58
outer loop
vertex 8.9 7.1 27.6
vertex 11.1 10.1 25
vertex 8.6 7.7 28.2
endloop
endfacet
facet normal 0.81 -0.09 0.58
outer loop
vertex 11.1 10.1 25
vertex 10.7 10.8 25.5
vertex 8.6 7.7 28.2
endloop
endfacet
facet normal -0.32 0.74 0.59
outer loop
vertex 8.6 7.7 28.2
vertex 10.7 10.8 25.5
vertex 7.8 7.8 27.6
endloop
endfacet
facet normal -0.33 0.75 0.58
outer loop
vertex 10.7 10.8 25.5
vertex 10 10.8 25
vertex 7.8 7.8 27.6
endloop
endfacet
facet normal -0.81 0.08 -0.58
outer loop
vertex 7.8 7.8 27.6
vertex 10 10.8 25
vertex 8.1 7.2 27
endloop
endfacet
facet normal -0.81 0.08 -0.58
outer loop
vertex 10 10.8 25
vertex 10.3 10.1 24.5
vertex 8.1 7.2 27
endloop
endfacet
facet normal 0.32 -0.74 -0.58
outer loop
vertex 8.1 7.2 27
vertex 10.3 10.1 24.5
vertex 8.9 7.1 27.6
endloop
endfacet
facet normal 0.33 -0.75 -0.58
outer loop
vertex 10.3 10.1 24.5
vertex 11.1 10.1 25
vertex 8.9 7.1 27.6
endloop
endfacet
facet normal 0.88 0 0.49
outer loop
vertex 11.1 10.1 25
vertex 12.9 12.7 21.8
vertex 10.7 10.8 25.5
endloop
endfacet
facet normal 0.87 0 0.49
outer loop
vertex 12.9 12.7 21.8
vertex 12.6 13.5 22.2
vertex 10.7 10.8 25.5
endloop
endfacet
facet normal -0.28 0.83 0.5
outer loop
vertex 10.7 10.8 25.5
vertex 12.6 13.5 22.2
vertex 10 10.8 25
endloop
endfacet
facet normal -0.28 0.83 0.5
outer loop
vertex 12.6 13.5 22.2
vertex 11.8 13.4 21.8
vertex 10 10.8 25
endloop
endfacet
facet normal -0.88 0 -0.49
outer loop
vertex 10 10.8 25
vertex 11.8 13.4 21.8
vertex 10.3 10.1 24.5
endloop
endfacet
facet normal -0.87 0 -0.49
outer loop
vertex 11.8 13.4 21.8
vertex 12.1 12.7 21.4
vertex 10.3 10.1 24.5
endloop
endfacet
facet normal 0.28 -0.83 -0.5
outer loop
vertex 10.3 10.1 24.5
vertex 12.1 12.7 21.4
vertex 11.1 10.1 25
endloop
endfacet
facet normal 0.28 -0.83 -0.5
outer loop
vertex 12.1 12.7 21.4
vertex 12.9 12.7 21.8
vertex 11.1 10.1 25
endloop
endfacet
facet normal 0.94 0.1 0.33
outer loop
vertex 12.9 12.7 21.8
vertex 14.1 14.5 17.8
vertex 12.6 13.5 22.2
endloop
endfacet
facet normal 0.94 0.1 0.33
outer loop
vertex 14.1 14.5 17.8
vertex 13.9 15.4 18
vertex 12.6 13.5 22.2
endloop
endfacet
facet normal -0.21 0.9 0.36
outer loop
vertex 12.6 13.5 22.2
vertex 13.9 15.4 18
vertex 11.8 13.4 21.8
endloop
endfacet
facet normal -0.21 0.9 0.36
outer loop
vertex 13.9 15.4 18
vertex 13 15.3 17.8
vertex 11.8 13.4 21.8
endloop
endfacet
facet normal -0.94 -0.1 -0.33
outer loop
vertex 11.8 13.4 21.8
vertex 13 15.3 17.8
vertex 12.1 12.7 21.4
endloop
endfacet
facet normal -0.94 -0.1 -0.33
outer loop
vertex 13 15.3 17.8
vertex 13.2 14.5 17.6
vertex 12.1 12.7 21.4
endloop
endfacet
facet normal 0.21 -0.9 -0.36
outer loop
vertex 12.1 12.7 21.4
vertex 13.2 14.5 17.6
vertex 12.9 12.7 21.8
endloop
endfacet
facet normal 0.21 -0.9 -0.36
outer loop
vertex 13.2 14.5 17.6
vertex 14.1 14.5 17.8
vertex 12.9 12.7 21.8
endloop
endfacet
facet normal 0.98 0.17 0.13
outer loop
vertex 14.1 14.5 17.8
vertex 14.5 15.5 13.4
vertex 13.9 15.4 18
endloop
endfacet
facet normal 0.98 0.17 0.13
outer loop
vertex 14.5 15.5 13.4
vertex 14.3 16.4 13.5
vertex 13.9 15.4 18
endloop
endfacet
facet normal -0.18 0.97 0.19
outer loop
vertex 13.9 15.4 18
vertex 14.3 16.4 13.5
vertex 13 15.3 17.8
endloop
endfacet
facet normal -0.18 0.97 0.19
outer loop
vertex 14.3 16.4 13.5
vertex 13.4 16.2 13.4
vertex 13 15.3 17.8
endloop
endfacet
facet normal -0.98 -0.17 -0.13
outer loop
vertex 13 15.3 17.8
vertex 13.4 16.2 13.4
vertex 13.2 14.5 17.6
endloop
endfacet
facet normal -0.98 -0.17 -0.13
outer loop
vertex 13.4 16.2 13.4
vertex 13.5 15.3 13.3
vertex 13.2 14.5 17.6
endloop
endfacet
facet normal 0.18 -0.97 -0.19
outer loop
vertex 13.2 14.5 17.6
vertex 13.5 15.3 13.3
vertex 14.1 14.5 17.8
endloop
endfacet
facet normal 0.18 -0.97 -0.19
outer loop
vertex 13.5 15.3 13.3
vertex 14.5 15.5 13.4
vertex 14.1 14.5 17.8
endloop
endfacet
facet normal 0.98 0.18 0.03
outer loop
vertex 14.5 15.5 13.4
vertex 14.6 15.9 8.8
vertex 14.3 16.4 13.5
endloop
endfacet
facet normal 0.98 0.18 0.03
outer loop
vertex 14.6 15.9 8.8
vertex 14.3 16.8 8.9
vertex 14.3 16.4 13.5
endloop
endfacet
facet normal -0.18 0.98 0.09
outer loop
vertex 14.3 16.4 13.5
vertex 14.3 16.8 8.9
vertex 13.4 16.2 13.4
endloop
endfacet
facet normal -0.18 0.98 0.09
outer loop
vertex 14.3 16.8 8.9
vertex 13.5 16.7 8.9
vertex 13.4 16.2 13.4
endloop
endfacet
facet normal -0.98 -0.18 -0.03
outer loop
vertex 13.4 16.2 13.4
vertex 13.5 16.7 8.9
vertex 13.5 15.3 13.3
endloop
endfacet
facet normal -0.98 -0.18 -0.03
outer loop
vertex 13.5 16.7 8.9
vertex 13.6 15.8 8.9
vertex 13.5 15.3 13.3
endloop
endfacet
facet normal 0.18 -0.98 -0.09
outer loop
vertex 13.5 15.3 13.3
vertex 13.6 15.8 8.9
vertex 14.5 15.5 13.4
endloop
endfacet
facet normal 0.18 -0.98 -0.09
outer loop
vertex 13.6 15.8 8.9
vertex 14.6 15.9 8.8
vertex 14.5 15.5 13.4
endloop
endfacet
facet normal 0.98 0.18 -0.03
outer loop
vertex 14.6 15.9 8.8
vertex 14.4 16 4.3
vertex 14.3 16.8 8.9
endloop
endfacet
facet normal 0.98 0.18 -0.03
outer loop
vertex 14.4 16 4.3
vertex 14.2 16.9 4.3
vertex 14.3 16.8 8.9
endloop
endfacet
facet normal -0.18 0.98 0.03
outer loop
vertex 14.3 16.8 8.9
vertex 14.2 16.9 4.3
vertex 13.5 16.7 8.9
endloop
endfacet
facet normal -0.18 0.98 0.03
outer loop
vertex 14.2 16.9 4.3
vertex 13.3 16.8 4.4
vertex 13.5 16.7 8.9
endloop
endfacet
facet normal -0.98 -0.18 0.03
outer loop
vertex 13.5 16.7 8.9
vertex 13.3 16.8 4.4
vertex 13.6 15.8 8.9
endloop
endfacet
facet normal -0.98 -0.18 0.03
outer loop
vertex 13.3 16.8 4.4
vertex 13.4 15.9 4.4
vertex 13.6 15.8 8.9
endloop
endfacet
facet normal 0.18 -0.98 -0.03
outer loop
vertex 13.6 15.8 8.9
vertex 13.4 15.9 4.4
vertex 14.6 15.9 8.8
endloop
endfacet
facet normal 0.18 -0.98 -0.03
outer loop
vertex 13.4 15.9 4.4
vertex 14.4 16 4.3
vertex 14.6 15.9 8.8
endloop
endfacet
facet normal 0.98 0.18 -0.09
outer loop
vertex 14.4 16 4.3
vertex 14 15.7 -0.2
vertex 14.2 16.9 4.3
endloop
endfacet
facet normal 0.98 0.18 -0.09
outer loop
vertex 14 15.7 -0.2
vertex 13.9 16.7 -0.3
vertex 14.2 16.9 4.3
endloop
endfacet
facet normal -0.18 0.98 -0.04
outer loop
vertex 14.2 16.9 4.3
vertex 13.9 16.7 -0.3
vertex 13.3 16.8 4.4
endloop
endfacet
facet normal -0.18 0.98 -0.04
outer loop
vertex 13.9 16.7 -0.3
vertex 12.9 16.5 -0.2
vertex 13.3 16.8 4.4
endloop
endfacet
facet normal -0.98 -0.18 0.09
outer loop
vertex 13.3 16.8 4.4
vertex 12.9 16.5 -0.2
vertex 13.4 15.9 4.4
endloop
endfacet
facet normal -0.98 -0.18 0.09
outer loop
vertex 12.9 16.5 -0.2
vertex 13.1 15.6 -0.1
vertex 13.4 15.9 4.4
endloop
endfacet
facet normal 0.18 -0.98 0.04
outer loop
vertex 13.4 15.9 4.4
vertex 13.1 15.6 -0.1
vertex 14.4 16 4.3
endloop
endfacet
facet normal 0.18 -0.98 0.04
outer loop
vertex 13.1 15.6 -0.1
vertex 14 15.7 -0.2
vertex 14.4 16 4.3
endloop
endfacet
facet normal 0.94 0.16 -0.29
outer loop
vertex 14 15.7 -0.2
vertex 12.9 14.5 -4.4
vertex 13.9 16.7 -0.3
endloop
endfacet
facet normal 0.94 0.17 -0.3
outer loop
vertex 12.9 14.5 -4.4
vertex 12.6 15.4 -4.8
vertex 13.9 16.7 -0.3
endloop
endfacet
facet normal -0.21 0.95 -0.22
outer loop
vertex 13.9 16.7 -0.3
vertex 12.6 15.4 -4.8
vertex 12.9 16.5 -0.2
endloop
endfacet
facet normal -0.18 0.96 -0.23
outer loop
vertex 12.6 15.4 -4.8
vertex 11.8 15.3 -4.3
vertex 12.9 16.5 -0.2
endloop
endfacet
facet normal -0.94 -0.16 0.29
outer loop
vertex 12.9 16.5 -0.2
vertex 11.8 15.3 -4.3
vertex 13.1 15.6 -0.1
endloop
endfacet
facet normal -0.94 -0.18 0.29
outer loop
vertex 11.8 15.3 -4.3
vertex 12.1 14.5 -3.9
vertex 13.1 15.6 -0.1
endloop
endfacet
facet normal 0.21 -0.95 0.22
outer loop
vertex 13.1 15.6 -0.1
vertex 12.1 14.5 -3.9
vertex 14 15.7 -0.2
endloop
endfacet
facet normal 0.18 -0.96 0.23
outer loop
vertex 12.1 14.5 -3.9
vertex 12.9 14.5 -4.4
vertex 14 15.7 -0.2
endloop
endfacet
facet normal 0.72 -0.09 -0.69
outer loop
vertex 12.9 14.5 -4.4
vertex 10.4 11.5 -6.7
vertex 12.6 15.4 -4.8
endloop
endfacet
facet normal 0.74 -0.1 -0.67
outer loop
vertex 10.4 11.5 -6.7
vertex 10 12.2 -7.2
vertex 12.6 15.4 -4.8
endloop
endfacet
facet normal -0.38 0.73 -0.56
outer loop
vertex 12.6 15.4 -4.8
vertex 10 12.2 -7.2
vertex 11.8 15.3 -4.3
endloop
endfacet
facet normal -0.4 0.73 -0.55
outer loop
vertex 10 12.2 -7.2
vertex 9.3 12.3 -6.5
vertex 11.8 15.3 -4.3
endloop
endfacet
facet normal -0.72 0.09 0.69
outer loop
vertex 11.8 15.3 -4.3
vertex 9.3 12.3 -6.5
vertex 12.1 14.5 -3.9
endloop
endfacet
facet normal -0.73 0.11 0.68
outer loop
vertex 9.3 12.3 -6.5
vertex 9.7 11.6 -6
vertex 12.1 14.5 -3.9
endloop
endfacet
facet normal 0.38 -0.73 0.57
outer loop
vertex 12.1 14.5 -3.9
vertex 9.7 11.6 -6
vertex 12.9 14.5 -4.4
endloop
endfacet
facet normal 0.4 -0.73 0.55
outer loop
vertex 9.7 11.6 -6
vertex 10.4 11.5 -6.7
vertex 12.9 14.5 -4.4
endloop
endfacet
facet normal 0.32 -0.78 0.53
outer loop
vertex 9 3 25.6
vertex 11.2 5.1 27.5
vertex 8.3 2.9 26.1
endloop
endfacet
facet normal 0.16 -0.69 0.7
outer loop
vertex 11.2 5.1 27.5
vertex 11.1 5.7 28.2
vertex 8.3 2.9 26.1
endloop
endfacet
facet normal -0.68 0.13 0.73
outer loop
vertex 8.3 2.9 26.1
vertex 11.1 5.7 28.2
vertex 8 3.8 25.8
endloop
endfacet
facet normal -0.59 -0.09 0.8
outer loop
vertex 11.1 5.7 28.2
vertex 10.3 6 27.7
vertex 8 3.8 25.8
endloop
endfacet
facet normal -0.32 0.78 -0.53
outer loop
vertex 8 3.8 25.8
vertex 10.3 6 27.7
vertex 8.8 3.7 25.3
endloop
endfacet
facet normal 0.01 0.73 -0.69
outer loop
vertex 10.3 6 27.7
vertex 10.5 5.4 27.1
vertex 8.8 3.7 25.3
endloop
endfacet
facet normal 0.76 -0.08 -0.65
outer loop
vertex 8.8 3.7 25.3
vertex 10.5 5.4 27.1
vertex 9 3 25.6
endloop
endfacet
facet normal 0.6 0.11 -0.8
outer loop
vertex 10.5 5.4 27.1
vertex 11.2 5.1 27.5
vertex 9 3 25.6
endloop
endfacet
facet normal 0.84 -0.25 0.47
outer loop
vertex 11.2 5.1 27.5
vertex 13.5 7.6 24.9
vertex 11.1 5.7 28.2
endloop
endfacet
facet normal 0.85 -0.25 0.47
outer loop
vertex 13.5 7.6 24.9
vertex 13.5 8.4 25.4
vertex 11.1 5.7 28.2
endloop
endfacet
facet normal -0.11 0.76 0.64
outer loop
vertex 11.1 5.7 28.2
vertex 13.5 8.4 25.4
vertex 10.3 6 27.7
endloop
endfacet
facet normal -0.11 0.76 0.63
outer loop
vertex 13.5 8.4 25.4
vertex 12.6 8.6 25
vertex 10.3 6 27.7
endloop
endfacet
facet normal -0.84 0.25 -0.47
outer loop
vertex 10.3 6 27.7
vertex 12.6 8.6 25
vertex 10.5 5.4 27.1
endloop
endfacet
facet normal -0.85 0.25 -0.47
outer loop
vertex 12.6 8.6 25
vertex 12.7 7.8 24.5
vertex 10.5 5.4 27.1
endloop
endfacet
facet normal 0.11 -0.76 -0.64
outer loop
vertex 10.5 5.4 27.1
vertex 12.7 7.8 24.5
vertex 11.2 5.1 27.5
endloop
endfacet
facet normal 0.11 -0.76 -0.63
outer loop
vertex 12.7 7.8 24.5
vertex 13.5 7.6 24.9
vertex 11.2 5.1 27.5
endloop
endfacet
facet normal 0.91 -0.18 0.38
outer loop
vertex 13.5 7.6 24.9
vertex 15.3 9.9 21.5
vertex 13.5 8.4 25.4
endloop
endfacet
facet normal 0.91 -0.18 0.38
outer loop
vertex 15.3 9.9 21.5
vertex 15.4 10.6 22
vertex 13.5 8.4 25.4
endloop
endfacet
facet normal -0.04 0.85 0.53
outer loop
vertex 13.5 8.4 25.4
vertex 15.4 10.6 22
vertex 12.6 8.6 25
endloop
endfacet
facet normal -0.04 0.85 0.53
outer loop
vertex 15.4 10.6 22
vertex 14.5 10.8 21.6
vertex 12.6 8.6 25
endloop
endfacet
facet normal -0.91 0.18 -0.38
outer loop
vertex 12.6 8.6 25
vertex 14.5 10.8 21.6
vertex 12.7 7.8 24.5
endloop
endfacet
facet normal -0.91 0.18 -0.38
outer loop
vertex 14.5 10.8 21.6
vertex 14.5 10 21.2
vertex 12.7 7.8 24.5
endloop
endfacet
facet normal 0.04 -0.85 -0.53
outer loop
vertex 12.7 7.8 24.5
vertex 14.5 10 21.2
vertex 13.5 7.6 24.9
endloop
endfacet
facet normal 0.04 -0.85 -0.53
outer loop
vertex 14.5 10 21.2
vertex 15.3 9.9 21.5
vertex 13.5 7.6 24.9
endloop
endfacet
facet normal 0.96 -0.11 0.25
outer loop
vertex 15.3 9.9 21.5
vertex 16.6 11.3 17.6
vertex 15.4 10.6 22
endloop
endfacet
facet normal 0.96 -0.11 0.25
outer loop
vertex 16.6 11.3 17.6
vertex 16.6 12.2 17.8
vertex 15.4 10.6 22
endloop
endfacet
facet normal 0.03 0.93 0.36
outer loop
vertex 15.4 10.6 22
vertex 16.6 12.2 17.8
vertex 14.5 10.8 21.6
endloop
endfacet
facet normal 0.03 0.93 0.36
outer loop
vertex 16.6 12.2 17.8
vertex 15.7 12.3 17.7
vertex 14.5 10.8 21.6
endloop
endfacet
facet normal -0.96 0.11 -0.25
outer loop
vertex 14.5 10.8 21.6
vertex 15.7 12.3 17.7
vertex 14.5 10 21.2
endloop
endfacet
facet normal -0.96 0.11 -0.25
outer loop
vertex 15.7 12.3 17.7
vertex 15.7 11.4 17.5
vertex 14.5 10 21.2
endloop
endfacet
facet normal -0.03 -0.93 -0.36
outer loop
vertex 14.5 10 21.2
vertex 15.7 11.4 17.5
vertex 15.3 9.9 21.5
endloop
endfacet
facet normal -0.03 -0.93 -0.36
outer loop
vertex 15.7 11.4 17.5
vertex 16.6 11.3 17.6
vertex 15.3 9.9 21.5
endloop
endfacet
facet normal 0.99 -0.08 0.1
outer loop
vertex 16.6 11.3 17.6
vertex 17 11.9 13.3
vertex 16.6 12.2 17.8
endloop
endfacet
facet normal 0.99 -0.08 0.1
outer loop
vertex 17 11.9 13.3
vertex 17.1 12.8 13.4
vertex 16.6 12.2 17.8
endloop
endfacet
facet normal 0.07 0.99 0.15
outer loop
vertex 16.6 12.2 17.8
vertex 17.1 12.8 13.4
vertex 15.7 12.3 17.7
endloop
endfacet
facet normal 0.07 0.99 0.15
outer loop
vertex 17.1 12.8 13.4
vertex 16.2 12.9 13.3
vertex 15.7 12.3 17.7
endloop
endfacet
facet normal -0.99 0.08 -0.1
outer loop
vertex 15.7 12.3 17.7
vertex 16.2 12.9 13.3
vertex 15.7 11.4 17.5
endloop
endfacet
facet normal -0.99 0.08 -0.1
outer loop
vertex 16.2 12.9 13.3
vertex 16.1 12 13.2
vertex 15.7 11.4 17.5
endloop
endfacet
facet normal -0.07 -0.99 -0.15
outer loop
vertex 15.7 11.4 17.5
vertex 16.1 12 13.2
vertex 16.6 11.3 17.6
endloop
endfacet
facet normal -0.07 -0.99 -0.15
outer loop
vertex 16.1 12 13.2
vertex 17 11.9 13.3
vertex 16.6 11.3 17.6
endloop
endfacet
facet normal 1 -0.08 0.01
outer loop
vertex 17 11.9 13.3
vertex 17.1 12.2 8.9
vertex 17.1 12.8 13.4
endloop
endfacet
facet normal 1 -0.08 0.01
outer loop
vertex 17.1 12.2 8.9
vertex 17.1 13.1 8.9
vertex 17.1 12.8 13.4
endloop
endfacet
facet normal 0.08 1 0.06
outer loop
vertex 17.1 12.8 13.4
vertex 17.1 13.1 8.9
vertex 16.2 12.9 13.3
endloop
endfacet
facet normal 0.08 1 0.06
outer loop
vertex 17.1 13.1 8.9
vertex 16.3 13.1 8.9
vertex 16.2 12.9 13.3
endloop
endfacet
facet normal -1 0.08 -0.01
outer loop
vertex 16.2 12.9 13.3
vertex 16.3 13.1 8.9
vertex 16.1 12 13.2
endloop
endfacet
facet normal -1 0.08 -0.01
outer loop
vertex 16.3 13.1 8.9
vertex 16.1 12.3 8.9
vertex 16.1 12 13.2
endloop
endfacet
facet normal -0.08 -1 -0.06
outer loop
vertex 16.1 12 13.2
vertex 16.1 12.3 8.9
vertex 17 11.9 13.3
endloop
endfacet
facet normal -0.08 -1 -0.06
outer loop
vertex 16.1 12.3 8.9
vertex 17.1 12.2 8.9
vertex 17 11.9 13.3
endloop
endfacet
facet normal 1 -0.08 -0.06
outer loop
vertex 17.1 12.2 8.9
vertex 16.9 12.5 4.5
vertex 17.1 13.1 8.9
endloop
endfacet
facet normal 1 -0.08 -0.06
outer loop
vertex 16.9 12.5 4.5
vertex 16.9 13.3 4.5
vertex 17.1 13.1 8.9
endloop
endfacet
facet normal 0.08 1 0.05
outer loop
vertex 17.1 13.1 8.9
vertex 16.9 13.3 4.5
vertex 16.3 13.1 8.9
endloop
endfacet
facet normal 0.08 1 0.05
outer loop
vertex 16.9 13.3 4.5
vertex 16 13.4 4.6
vertex 16.3 13.1 8.9
endloop
endfacet
facet normal -1 0.08 0.06
outer loop
vertex 16.3 13.1 8.9
vertex 16 13.4 4.6
vertex 16.1 12.3 8.9
endloop
endfacet
facet normal -1 0.08 0.06
outer loop
vertex 16 13.4 4.6
vertex 16 12.5 4.5
vertex 16.1 12.3 8.9
endloop
endfacet
facet normal -0.08 -1 -0.05
outer loop
vertex 16.1 12.3 8.9
vertex 16 12.5 4.5
vertex 17.1 12.2 8.9
endloop
endfacet
facet normal -0.08 -1 -0.05
outer loop
vertex 16 12.5 4.5
vertex 16.9 12.5 4.5
vertex 17.1 12.2 8.9
endloop
endfacet
facet normal 0.99 -0.07 -0.14
outer loop
vertex 16.9 12.5 4.5
vertex 16.2 12.7 0.1
vertex 16.9 13.3 4.5
endloop
endfacet
facet normal 0.99 -0.07 -0.14
outer loop
vertex 16.2 12.7 0.1
vertex 16.3 13.6 0.1
vertex 16.9 13.3 4.5
endloop
endfacet
facet normal 0.08 1 0.04
outer loop
vertex 16.9 13.3 4.5
vertex 16.3 13.6 0.1
vertex 16 13.4 4.6
endloop
endfacet
facet normal 0.08 1 0.04
outer loop
vertex 16.3 13.6 0.1
vertex 15.4 13.6 0.3
vertex 16 13.4 4.6
endloop
endfacet
facet normal -0.99 0.07 0.14
outer loop
vertex 16 13.4 4.6
vertex 15.4 13.6 0.3
vertex 16 12.5 4.5
endloop
endfacet
facet normal -0.99 0.07 0.14
outer loop
vertex 15.4 13.6 0.3
vertex 15.4 12.7 0.3
vertex 16 12.5 4.5
endloop
endfacet
facet normal -0.08 -1 -0.04
outer loop
vertex 16 12.5 4.5
vertex 15.4 12.7 0.3
vertex 16.9 12.5 4.5
endloop
endfacet
facet normal -0.08 -1 -0.04
outer loop
vertex 15.4 12.7 0.3
vertex 16.2 12.7 0.1
vertex 16.9 12.5 4.5
endloop
endfacet
facet normal 0.96 -0.06 -0.28
outer loop
vertex 16.2 12.7 0.1
vertex 15 12.3 -4.1
vertex 16.3 13.6 0.1
endloop
endfacet
facet normal 0.96 -0.05 -0.29
outer loop
vertex 15 12.3 -4.1
vertex 14.9 13.1 -4.3
vertex 16.3 13.6 0.1
endloop
endfacet
facet normal 0.05 0.99 -0.11
outer loop
vertex 16.3 13.6 0.1
vertex 14.9 13.1 -4.3
vertex 15.4 13.6 0.3
endloop
endfacet
facet normal 0.06 0.99 -0.11
outer loop
vertex 14.9 13.1 -4.3
vertex 14.1 13.2 -3.9
vertex 15.4 13.6 0.3
endloop
endfacet
facet normal -0.96 0.06 0.28
outer loop
vertex 15.4 13.6 0.3
vertex 14.1 13.2 -3.9
vertex 15.4 12.7 0.3
endloop
endfacet
facet normal -0.96 0.05 0.28
outer loop
vertex 14.1 13.2 -3.9
vertex 14.2 12.4 -3.7
vertex 15.4 12.7 0.3
endloop
endfacet
facet normal -0.05 -0.99 0.1
outer loop
vertex 15.4 12.7 0.3
vertex 14.2 12.4 -3.7
vertex 16.2 12.7 0.1
endloop
endfacet
facet normal -0.06 -0.99 0.11
outer loop
vertex 14.2 12.4 -3.7
vertex 15 12.3 -4.1
vertex 16.2 12.7 0.1
endloop
endfacet
facet normal 0.77 -0.17 -0.62
outer loop
vertex 15 12.3 -4.1
vertex 12.4 10 -6.6
vertex 14.9 13.1 -4.3
endloop
endfacet
facet normal 0.78 -0.19 -0.59
outer loop
vertex 12.4 10 -6.6
vertex 12.3 10.7 -7.1
vertex 14.9 13.1 -4.3
endloop
endfacet
facet normal -0.17 0.82 -0.55
outer loop
vertex 14.9 13.1 -4.3
vertex 12.3 10.7 -7.1
vertex 14.1 13.2 -3.9
endloop
endfacet
facet normal -0.19 0.82 -0.53
outer loop
vertex 12.3 10.7 -7.1
vertex 11.5 10.9 -6.6
vertex 14.1 13.2 -3.9
endloop
endfacet
facet normal -0.77 0.17 0.62
outer loop
vertex 14.1 13.2 -3.9
vertex 11.5 10.9 -6.6
vertex 14.2 12.4 -3.7
endloop
endfacet
facet normal -0.77 0.2 0.6
outer loop
vertex 11.5 10.9 -6.6
vertex 11.7 10.1 -6.1
vertex 14.2 12.4 -3.7
endloop
endfacet
facet normal 0.18 -0.81 0.56
outer loop
vertex 14.2 12.4 -3.7
vertex 11.7 10.1 -6.1
vertex 15 12.3 -4.1
endloop
endfacet
facet normal 0.2 -0.83 0.54
outer loop
vertex 11.7 10.1 -6.1
vertex 12.4 10 -6.6
vertex 15 12.3 -4.1
endloop
endfacet
facet normal 0.75 -0.66 -0.09
outer loop
vertex 11.7 -16.5 -18.2
vertex 8.8 -17 -38
vertex 15.6 -11.9 -18.9
endloop
endfacet
facet normal 0.75 -0.66 -0.09
outer loop
vertex 8.8 -17 -38
vertex 12.7 -12.6 -38.7
vertex 15.6 -11.9 -18.9
endloop
endfacet
facet normal -0.75 0.66 0.09
outer loop
vertex -12 12.5 -15.7
vertex -14.9 11.8 -35.5
vertex -16 7.9 -15
endloop
endfacet
facet normal -0.75 0.66 0.09
outer loop
vertex -14.9 11.8 -35.5
vertex -18.8 7.3 -34.8
vertex -16 7.9 -15
endloop
endfacet
facet normal 0.15 0.03 0.99
outer loop
vertex -12 12.5 -15.7
vertex -16 7.9 -15
vertex 15.6 -11.9 -18.9
endloop
endfacet
facet normal 0.15 0.03 0.99
outer loop
vertex -16 7.9 -15
vertex 11.7 -16.5 -18.2
vertex 15.6 -11.9 -18.9
endloop
endfacet
facet normal -0.15 -0.03 -0.99
outer loop
vertex -18.8 7.3 -34.8
vertex -14.9 11.8 -35.5
vertex 8.8 -17 -38
endloop
endfacet
facet normal -0.15 -0.03 -0.99
outer loop
vertex -14.9 11.8 -35.5
vertex 12.7 -12.6 -38.7
vertex 8.8 -17 -38
endloop
endfacet
facet normal -0.65 -0.75 0.12
outer loop
vertex -16 7.9 -15
vertex -18.8 7.3 -34.8
vertex 11.7 -16.5 -18.2
endloop
endfacet
facet normal -0.65 -0.75 0.12
outer loop
vertex -18.8 7.3 -34.8
vertex 8.8 -17 -38
vertex 11.7 -16.5 -18.2
endloop
endfacet
facet normal 0.65 0.75 -0.12
outer loop
vertex 15.6 -11.9 -18.9
vertex 12.7 -12.6 -38.7
vertex -12 12.5 -15.7
endloop
endfacet
facet normal 0.65 0.75 -0.12
outer loop
vertex 12.7 -12.6 -38.7
vertex -14.9 11.8 -35.5
vertex -12 12.5 -15.7
endloop
endfacet
facet normal 0.75 -0.66 -0.09
outer loop
vertex 14.4 -18.9 -18.5
vertex 11.5 -19.5 -38.3
vertex 18.3 -14.3 -19.3
endloop
endfacet
facet normal 0.75 -0.66 -0.09
outer loop
vertex 11.5 -19.5 -38.3
vertex 15.4 -14.9 -39.1
vertex 18.3 -14.3 -19.3
endloop
endfacet
facet normal -0.75 0.66 0.09
outer loop
vertex 15.3 -11.6 -18.9
vertex 12.4 -12.2 -38.7
vertex 11.3 -16.2 -18.2
endloop
endfacet
facet normal -0.75 0.66 0.09
outer loop
vertex 12.4 -12.2 -38.7
vertex 8.5 -16.8 -38
vertex 11.3 -16.2 -18.2
endloop
endfacet
facet normal 0.15 0.03 0.99
outer loop
vertex 15.3 -11.6 -18.9
vertex 11.3 -16.2 -18.2
vertex 18.3 -14.3 -19.3
endloop
endfacet
facet normal 0.15 0.03 0.99
outer loop
vertex 11.3 -16.2 -18.2
vertex 14.4 -18.9 -18.5
vertex 18.3 -14.3 -19.3
endloop
endfacet
facet normal -0.15 -0.03 -0.99
outer loop
vertex 8.5 -16.8 -38
vertex 12.4 -12.2 -38.7
vertex 11.5 -19.5 -38.3
endloop
endfacet
facet normal -0.15 -0.03 -0.99
outer loop
vertex 12.4 -12.2 -38.7
vertex 15.4 -14.9 -39.1
vertex 11.5 -19.5 -38.3
endloop
endfacet
facet normal -0.65 -0.75 0.12
outer loop
vertex 11.3 -16.2 -18.2
vertex 8.5 -16.8 -38
vertex 14.4 -18.9 -18.5
endloop
endfacet
facet normal -0.65 -0.75 0.12
outer loop
vertex 8.5 -16.8 -38
vertex 11.5 -19.5 -38.3
vertex 14.4 -18.9 -18.5
endloop
endfacet
facet normal 0.65 0.75 -0.12
outer loop
vertex 18.3 -14.3 -19.3
vertex 15.4 -14.9 -39.1
vertex 15.3 -11.6 -18.9
endloop
endfacet
facet normal 0.65 0.75 -0.12
outer loop
vertex 15.4 -14.9 -39.1
vertex 12.4 -12.2 -38.7
vertex 15.3 -11.6 -18.9
endloop
endfacet
facet normal -0.69 -0.31 0.65
outer loop
vertex 7 -2.1 16.4
vertex 10.6 -4 19.4
vertex 6.8 -1.2 16.7
endloop
endfacet
facet normal -0.68 -0.26 0.69
outer loop
vertex 10.6 -4 19.4
vertex 10.9 -3.4 20
vertex 6.8 -1.2 16.7
endloop
endfacet
facet normal 0 0.83 0.55
outer loop
vertex 6.8 -1.2 16.7
vertex 10.9 -3.4 20
vertex 7.7 -1.1 16.4
endloop
endfacet
facet normal -0.07 0.81 0.59
outer loop
vertex 10.9 -3.4 20
vertex 11.1 -2.8 19.3
vertex 7.7 -1.1 16.4
endloop
endfacet
facet normal 0.69 0.31 -0.65
outer loop
vertex 7.7 -1.1 16.4
vertex 11.1 -2.8 19.3
vertex 7.8 -1.9 16.1
endloop
endfacet
facet normal 0.7 0.23 -0.68
outer loop
vertex 11.1 -2.8 19.3
vertex 10.9 -3.5 18.7
vertex 7.8 -1.9 16.1
endloop
endfacet
facet normal 0.01 -0.85 -0.53
outer loop
vertex 7.8 -1.9 16.1
vertex 10.9 -3.5 18.7
vertex 7 -2.1 16.4
endloop
endfacet
facet normal 0.07 -0.81 -0.59
outer loop
vertex 10.9 -3.5 18.7
vertex 10.6 -4 19.4
vertex 7 -2.1 16.4
endloop
endfacet
facet normal 0.05 -0.66 0.75
outer loop
vertex 10.6 -4 19.4
vertex 15 -6.3 17
vertex 10.9 -3.4 20
endloop
endfacet
facet normal 0.05 -0.67 0.74
outer loop
vertex 15 -6.3 17
vertex 15.8 -5.9 17.3
vertex 10.9 -3.4 20
endloop
endfacet
facet normal 0.61 0.56 0.55
outer loop
vertex 10.9 -3.4 20
vertex 15.8 -5.9 17.3
vertex 11.1 -2.8 19.3
endloop
endfacet
facet normal 0.62 0.57 0.55
outer loop
vertex 15.8 -5.9 17.3
vertex 15.6 -5.2 16.8
vertex 11.1 -2.8 19.3
endloop
endfacet
facet normal -0.05 0.66 -0.75
outer loop
vertex 11.1 -2.8 19.3
vertex 15.6 -5.2 16.8
vertex 10.9 -3.5 18.7
endloop
endfacet
facet normal -0.05 0.67 -0.74
outer loop
vertex 15.6 -5.2 16.8
vertex 14.9 -5.6 16.4
vertex 10.9 -3.5 18.7
endloop
endfacet
facet normal -0.61 -0.56 -0.55
outer loop
vertex 10.9 -3.5 18.7
vertex 14.9 -5.6 16.4
vertex 10.6 -4 19.4
endloop
endfacet
facet normal -0.62 -0.57 -0.55
outer loop
vertex 14.9 -5.6 16.4
vertex 15 -6.3 17
vertex 10.6 -4 19.4
endloop
endfacet
facet normal 0.22 -0.82 0.54
outer loop
vertex 15 -6.3 17
vertex 17.6 -8.7 12.5
vertex 15.8 -5.9 17.3
endloop
endfacet
facet normal 0.22 -0.82 0.54
outer loop
vertex 17.6 -8.7 12.5
vertex 18.3 -8.3 12.7
vertex 15.8 -5.9 17.3
endloop
endfacet
facet normal 0.86 0.41 0.28
outer loop
vertex 15.8 -5.9 17.3
vertex 18.3 -8.3 12.7
vertex 15.6 -5.2 16.8
endloop
endfacet
facet normal 0.87 0.42 0.28
outer loop
vertex 18.3 -8.3 12.7
vertex 18.1 -7.6 12.2
vertex 15.6 -5.2 16.8
endloop
endfacet
facet normal -0.22 0.82 -0.54
outer loop
vertex 15.6 -5.2 16.8
vertex 18.1 -7.6 12.2
vertex 14.9 -5.6 16.4
endloop
endfacet
facet normal -0.22 0.82 -0.54
outer loop
vertex 18.1 -7.6 12.2
vertex 17.3 -7.9 12
vertex 14.9 -5.6 16.4
endloop
endfacet
facet normal -0.87 -0.4 -0.28
outer loop
vertex 14.9 -5.6 16.4
vertex 17.3 -7.9 12
vertex 15 -6.3 17
endloop
endfacet
facet normal -0.87 -0.42 -0.28
outer loop
vertex 17.3 -7.9 12
vertex 17.6 -8.7 12.5
vertex 15 -6.3 17
endloop
endfacet
facet normal 0.27 -0.86 0.44
outer loop
vertex 17.6 -8.7 12.5
vertex 19.3 -10.7 7.4
vertex 18.3 -8.3 12.7
endloop
endfacet
facet normal 0.27 -0.86 0.44
outer loop
vertex 19.3 -10.7 7.4
vertex 20.2 -10.4 7.5
vertex 18.3 -8.3 12.7
endloop
endfacet
facet normal 0.91 0.36 0.17
outer loop
vertex 18.3 -8.3 12.7
vertex 20.2 -10.4 7.5
vertex 18.1 -7.6 12.2
endloop
endfacet
facet normal 0.91 0.36 0.17
outer loop
vertex 20.2 -10.4 7.5
vertex 19.9 -9.6 7.2
vertex 18.1 -7.6 12.2
endloop
endfacet
facet normal -0.27 0.86 -0.44
outer loop
vertex 18.1 -7.6 12.2
vertex 19.9 -9.6 7.2
vertex 17.3 -7.9 12
endloop
endfacet
facet normal -0.27 0.86 -0.44
outer loop
vertex 19.9 -9.6 7.2
vertex 19.1 -9.9 7.1
vertex 17.3 -7.9 12
endloop
endfacet
facet normal -0.91 -0.36 -0.17
outer loop
vertex 17.3 -7.9 12
vertex 19.1 -9.9 7.1
vertex 17.6 -8.7 12.5
endloop
endfacet
facet normal -0.91 -0.36 -0.17
outer loop
vertex 19.1 -9.9 7.1
vertex 19.3 -10.7 7.4
vertex 17.6 -8.7 12.5
endloop
endfacet
facet normal 0.29 -0.9 0.34
outer loop
vertex 19.3 -10.7 7.4
vertex 20.2 -12.5 2.1
vertex 20.2 -10.4 7.5
endloop
endfacet
facet normal 0.29 -0.9 0.34
outer loop
vertex 20.2 -12.5 2.1
vertex 21.1 -12.3 2.1
vertex 20.2 -10.4 7.5
endloop
endfacet
facet normal 0.94 0.32 0.05
outer loop
vertex 20.2 -10.4 7.5
vertex 21.1 -12.3 2.1
vertex 19.9 -9.6 7.2
endloop
endfacet
facet normal 0.95 0.33 0.05
outer loop
vertex 21.1 -12.3 2.1
vertex 20.8 -11.4 1.8
vertex 19.9 -9.6 7.2
endloop
endfacet
facet normal -0.29 0.9 -0.34
outer loop
vertex 19.9 -9.6 7.2
vertex 20.8 -11.4 1.8
vertex 19.1 -9.9 7.1
endloop
endfacet
facet normal -0.29 0.9 -0.34
outer loop
vertex 20.8 -11.4 1.8
vertex 19.9 -11.7 1.8
vertex 19.1 -9.9 7.1
endloop
endfacet
facet normal -0.94 -0.32 -0.05
outer loop
vertex 19.1 -9.9 7.1
vertex 19.9 -11.7 1.8
vertex 19.3 -10.7 7.4
endloop
endfacet
facet normal -0.95 -0.33 -0.05
outer loop
vertex 19.9 -11.7 1.8
vertex 20.2 -12.5 2.1
vertex 19.3 -10.7 7.4
endloop
endfacet
facet normal 0.3 -0.92 0.27
outer loop
vertex 20.2 -12.5 2.1
vertex 20.4 -14.1 -3.4
vertex 21.1 -12.3 2.1
endloop
endfacet
facet normal 0.3 -0.92 0.27
outer loop
vertex 20.4 -14.1 -3.4
vertex 21.4 -13.7 -3.5
vertex 21.1 -12.3 2.1
endloop
endfacet
facet normal 0.95 0.3 -0.03
outer loop
vertex 21.1 -12.3 2.1
vertex 21.4 -13.7 -3.5
vertex 20.8 -11.4 1.8
endloop
endfacet
facet normal 0.95 0.3 -0.03
outer loop
vertex 21.4 -13.7 -3.5
vertex 21.1 -12.9 -3.7
vertex 20.8 -11.4 1.8
endloop
endfacet
facet normal -0.3 0.92 -0.27
outer loop
vertex 20.8 -11.4 1.8
vertex 21.1 -12.9 -3.7
vertex 19.9 -11.7 1.8
endloop
endfacet
facet normal -0.3 0.92 -0.27
outer loop
vertex 21.1 -12.9 -3.7
vertex 20.2 -13.2 -3.6
vertex 19.9 -11.7 1.8
endloop
endfacet
facet normal -0.95 -0.3 0.03
outer loop
vertex 19.9 -11.7 1.8
vertex 20.2 -13.2 -3.6
vertex 20.2 -12.5 2.1
endloop
endfacet
facet normal -0.95 -0.3 0.03
outer loop
vertex 20.2 -13.2 -3.6
vertex 20.4 -14.1 -3.4
vertex 20.2 -12.5 2.1
endloop
endfacet
facet normal 0.3 -0.93 0.22
outer loop
vertex 20.4 -14.1 -3.4
vertex 20.5 -15.3 -9
vertex 21.4 -13.7 -3.5
endloop
endfacet
facet normal 0.3 -0.93 0.22
outer loop
vertex 20.5 -15.3 -9
vertex 21.4 -15.1 -9.1
vertex 21.4 -13.7 -3.5
endloop
endfacet
facet normal 0.96 0.29 -0.06
outer loop
vertex 21.4 -13.7 -3.5
vertex 21.4 -15.1 -9.1
vertex 21.1 -12.9 -3.7
endloop
endfacet
facet normal 0.96 0.29 -0.06
outer loop
vertex 21.4 -15.1 -9.1
vertex 21.1 -14.3 -9.2
vertex 21.1 -12.9 -3.7
endloop
endfacet
facet normal -0.3 0.93 -0.22
outer loop
vertex 21.1 -12.9 -3.7
vertex 21.1 -14.3 -9.2
vertex 20.2 -13.2 -3.6
endloop
endfacet
facet normal -0.3 0.93 -0.22
outer loop
vertex 21.1 -14.3 -9.2
vertex 20.2 -14.5 -9.2
vertex 20.2 -13.2 -3.6
endloop
endfacet
facet normal -0.96 -0.29 0.06
outer loop
vertex 20.2 -13.2 -3.6
vertex 20.2 -14.5 -9.2
vertex 20.4 -14.1 -3.4
endloop
endfacet
facet normal -0.96 -0.29 0.06
outer loop
vertex 20.2 -14.5 -9.2
vertex 20.5 -15.3 -9
vertex 20.4 -14.1 -3.4
endloop
endfacet
facet normal 0.29 -0.94 0.15
outer loop
vertex 20.5 -15.3 -9
vertex 20.5 -16.3 -14.7
vertex 21.4 -15.1 -9.1
endloop
endfacet
facet normal 0.29 -0.94 0.15
outer loop
vertex 20.5 -16.3 -14.7
vertex 21.3 -16 -14.8
vertex 21.4 -15.1 -9.1
endloop
endfacet
facet normal 0.96 0.29 -0.06
outer loop
vertex 21.4 -15.1 -9.1
vertex 21.3 -16 -14.8
vertex 21.1 -14.3 -9.2
endloop
endfacet
facet normal 0.96 0.28 -0.06
outer loop
vertex 21.3 -16 -14.8
vertex 21 -15.2 -14.9
vertex 21.1 -14.3 -9.2
endloop
endfacet
facet normal -0.29 0.94 -0.15
outer loop
vertex 21.1 -14.3 -9.2
vertex 21 -15.2 -14.9
vertex 20.2 -14.5 -9.2
endloop
endfacet
facet normal -0.29 0.94 -0.15
outer loop
vertex 21 -15.2 -14.9
vertex 20.1 -15.4 -14.8
vertex 20.2 -14.5 -9.2
endloop
endfacet
facet normal -0.96 -0.29 0.06
outer loop
vertex 20.2 -14.5 -9.2
vertex 20.1 -15.4 -14.8
vertex 20.5 -15.3 -9
endloop
endfacet
facet normal -0.96 -0.28 0.06
outer loop
vertex 20.1 -15.4 -14.8
vertex 20.5 -16.3 -14.7
vertex 20.5 -15.3 -9
endloop
endfacet
facet normal 0.29 -0.96 0.06
outer loop
vertex 20.5 -16.3 -14.7
vertex 18.9 -17.1 -19.9
vertex 21.3 -16 -14.8
endloop
endfacet
facet normal 0.3 -0.95 0.05
outer loop
vertex 18.9 -17.1 -19.9
vertex 19.7 -16.8 -20.4
vertex 21.3 -16 -14.8
endloop
endfacet
facet normal 0.92 0.25 -0.3
outer loop
vertex 21.3 -16 -14.8
vertex 19.7 -16.8 -20.4
vertex 21 -15.2 -14.9
endloop
endfacet
facet normal 0.93 0.24 -0.3
outer loop
vertex 19.7 -16.8 -20.4
vertex 19.5 -16 -20.4
vertex 21 -15.2 -14.9
endloop
endfacet
facet normal -0.29 0.96 -0.06
outer loop
vertex 21 -15.2 -14.9
vertex 19.5 -16 -20.4
vertex 20.1 -15.4 -14.8
endloop
endfacet
facet normal -0.3 0.95 -0.05
outer loop
vertex 19.5 -16 -20.4
vertex 18.7 -16.2 -19.9
vertex 20.1 -15.4 -14.8
endloop
endfacet
facet normal -0.92 -0.25 0.3
outer loop
vertex 20.1 -15.4 -14.8
vertex 18.7 -16.2 -19.9
vertex 20.5 -16.3 -14.7
endloop
endfacet
facet normal -0.93 -0.24 0.3
outer loop
vertex 18.7 -16.2 -19.9
vertex 18.9 -17.1 -19.9
vertex 20.5 -16.3 -14.7
endloop
endfacet
facet normal 0.22 -0.97 -0.06
outer loop
vertex 18.9 -17.1 -19.9
vertex 15 -17.7 -23.9
vertex 19.7 -16.8 -20.4
endloop
endfacet
facet normal 0.22 -0.97 -0.05
outer loop
vertex 15 -17.7 -23.9
vertex 15.7 -17.6 -24.5
vertex 19.7 -16.8 -20.4
endloop
endfacet
facet normal 0.68 0.18 -0.71
outer loop
vertex 19.7 -16.8 -20.4
vertex 15.7 -17.6 -24.5
vertex 19.5 -16 -20.4
endloop
endfacet
facet normal 0.68 0.19 -0.71
outer loop
vertex 15.7 -17.6 -24.5
vertex 15.4 -16.7 -24.5
vertex 19.5 -16 -20.4
endloop
endfacet
facet normal -0.22 0.97 0.06
outer loop
vertex 19.5 -16 -20.4
vertex 15.4 -16.7 -24.5
vertex 18.7 -16.2 -19.9
endloop
endfacet
facet normal -0.22 0.97 0.05
outer loop
vertex 15.4 -16.7 -24.5
vertex 14.7 -16.8 -23.8
vertex 18.7 -16.2 -19.9
endloop
endfacet
facet normal -0.68 -0.18 0.71
outer loop
vertex 18.7 -16.2 -19.9
vertex 14.7 -16.8 -23.8
vertex 18.9 -17.1 -19.9
endloop
endfacet
facet normal -0.68 -0.19 0.71
outer loop
vertex 14.7 -16.8 -23.8
vertex 15 -17.7 -23.9
vertex 18.9 -17.1 -19.9
endloop
endfacet
facet normal -0.61 -0.34 0.71
outer loop
vertex 3.8 -6.7 16.4
vertex 7.9 -9.8 18.4
vertex 3.8 -5.8 16.7
endloop
endfacet
facet normal -0.61 -0.34 0.72
outer loop
vertex 7.9 -9.8 18.4
vertex 8.4 -9.4 19
vertex 3.8 -5.8 16.7
endloop
endfacet
facet normal 0.14 0.66 0.75
outer loop
vertex 3.8 -5.8 16.7
vertex 8.4 -9.4 19
vertex 4.5 -5.6 16.4
endloop
endfacet
facet normal 0.14 0.65 0.75
outer loop
vertex 8.4 -9.4 19
vertex 8.7 -8.8 18.4
vertex 4.5 -5.6 16.4
endloop
endfacet
facet normal 0.61 0.34 -0.71
outer loop
vertex 4.5 -5.6 16.4
vertex 8.7 -8.8 18.4
vertex 4.6 -6.4 16.1
endloop
endfacet
facet normal 0.61 0.34 -0.72
outer loop
vertex 8.7 -8.8 18.4
vertex 8.1 -9.1 17.8
vertex 4.6 -6.4 16.1
endloop
endfacet
facet normal -0.14 -0.66 -0.74
outer loop
vertex 4.6 -6.4 16.1
vertex 8.1 -9.1 17.8
vertex 3.8 -6.7 16.4
endloop
endfacet
facet normal -0.14 -0.65 -0.75
outer loop
vertex 8.1 -9.1 17.8
vertex 7.9 -9.8 18.4
vertex 3.8 -6.7 16.4
endloop
endfacet
facet normal -0.15 -0.8 0.59
outer loop
vertex 7.9 -9.8 18.4
vertex 12 -13.3 14.7
vertex 8.4 -9.4 19
endloop
endfacet
facet normal -0.16 -0.8 0.58
outer loop
vertex 12 -13.3 14.7
vertex 12.7 -13.1 15.2
vertex 8.4 -9.4 19
endloop
endfacet
facet normal 0.75 0.24 0.61
outer loop
vertex 8.4 -9.4 19
vertex 12.7 -13.1 15.2
vertex 8.7 -8.8 18.4
endloop
endfacet
facet normal 0.75 0.25 0.6
outer loop
vertex 12.7 -13.1 15.2
vertex 12.8 -12.2 14.7
vertex 8.7 -8.8 18.4
endloop
endfacet
facet normal 0.15 0.8 -0.59
outer loop
vertex 8.7 -8.8 18.4
vertex 12.8 -12.2 14.7
vertex 8.1 -9.1 17.8
endloop
endfacet
facet normal 0.16 0.8 -0.58
outer loop
vertex 12.8 -12.2 14.7
vertex 12 -12.5 14.3
vertex 8.1 -9.1 17.8
endloop
endfacet
facet normal -0.75 -0.24 -0.61
outer loop
vertex 8.1 -9.1 17.8
vertex 12 -12.5 14.3
vertex 7.9 -9.8 18.4
endloop
endfacet
facet normal -0.75 -0.25 -0.6
outer loop
vertex 12 -12.5 14.3
vertex 12 -13.3 14.7
vertex 7.9 -9.8 18.4
endloop
endfacet
facet normal -0.05 -0.91 0.43
outer loop
vertex 12 -13.3 14.7
vertex 14.9 -15.8 9.5
vertex 12.7 -13.1 15.2
endloop
endfacet
facet normal -0.06 -0.9 0.43
outer loop
vertex 14.9 -15.8 9.5
vertex 15.7 -15.8 9.8
vertex 12.7 -13.1 15.2
endloop
endfacet
facet normal 0.89 0.14 0.43
outer loop
vertex 12.7 -13.1 15.2
vertex 15.7 -15.8 9.8
vertex 12.8 -12.2 14.7
endloop
endfacet
facet normal 0.89 0.14 0.43
outer loop
vertex 15.7 -15.8 9.8
vertex 15.8 -15 9.5
vertex 12.8 -12.2 14.7
endloop
endfacet
facet normal 0.05 0.91 -0.43
outer loop
vertex 12.8 -12.2 14.7
vertex 15.8 -15 9.5
vertex 12 -12.5 14.3
endloop
endfacet
facet normal 0.06 0.9 -0.43
outer loop
vertex 15.8 -15 9.5
vertex 15 -15 9.1
vertex 12 -12.5 14.3
endloop
endfacet
facet normal -0.89 -0.14 -0.43
outer loop
vertex 12 -12.5 14.3
vertex 15 -15 9.1
vertex 12 -13.3 14.7
endloop
endfacet
facet normal -0.89 -0.14 -0.43
outer loop
vertex 15 -15 9.1
vertex 14.9 -15.8 9.5
vertex 12 -13.3 14.7
endloop
endfacet
facet normal -0.01 -0.95 0.32
outer loop
vertex 14.9 -15.8 9.5
vertex 17.3 -17.8 3.7
vertex 15.7 -15.8 9.8
endloop
endfacet
facet normal -0.01 -0.95 0.32
outer loop
vertex 17.3 -17.8 3.7
vertex 18.2 -17.8 3.9
vertex 15.7 -15.8 9.8
endloop
endfacet
facet normal 0.93 0.11 0.34
outer loop
vertex 15.7 -15.8 9.8
vertex 18.2 -17.8 3.9
vertex 15.8 -15 9.5
endloop
endfacet
facet normal 0.93 0.11 0.34
outer loop
vertex 18.2 -17.8 3.9
vertex 18.1 -16.8 3.7
vertex 15.8 -15 9.5
endloop
endfacet
facet normal 0.01 0.95 -0.32
outer loop
vertex 15.8 -15 9.5
vertex 18.1 -16.8 3.7
vertex 15 -15 9.1
endloop
endfacet
facet normal 0.01 0.95 -0.32
outer loop
vertex 18.1 -16.8 3.7
vertex 17.3 -17 3.4
vertex 15 -15 9.1
endloop
endfacet
facet normal -0.93 -0.11 -0.34
outer loop
vertex 15 -15 9.1
vertex 17.3 -17 3.4
vertex 14.9 -15.8 9.5
endloop
endfacet
facet normal -0.93 -0.11 -0.34
outer loop
vertex 17.3 -17 3.4
vertex 17.3 -17.8 3.7
vertex 14.9 -15.8 9.5
endloop
endfacet
facet normal 0.04 -0.98 0.19
outer loop
vertex 17.3 -17.8 3.7
vertex 18.9 -19 -2.6
vertex 18.2 -17.8 3.9
endloop
endfacet
facet normal 0.04 -0.98 0.19
outer loop
vertex 18.9 -19 -2.6
vertex 19.8 -18.9 -2.4
vertex 18.2 -17.8 3.9
endloop
endfacet
facet normal 0.96 0.08 0.24
outer loop
vertex 18.2 -17.8 3.9
vertex 19.8 -18.9 -2.4
vertex 18.1 -16.8 3.7
endloop
endfacet
facet normal 0.96 0.08 0.24
outer loop
vertex 19.8 -18.9 -2.4
vertex 19.8 -18 -2.5
vertex 18.1 -16.8 3.7
endloop
endfacet
facet normal -0.04 0.98 -0.19
outer loop
vertex 18.1 -16.8 3.7
vertex 19.8 -18 -2.5
vertex 17.3 -17 3.4
endloop
endfacet
facet normal -0.04 0.98 -0.19
outer loop
vertex 19.8 -18 -2.5
vertex 18.9 -18.1 -2.7
vertex 17.3 -17 3.4
endloop
endfacet
facet normal -0.96 -0.08 -0.24
outer loop
vertex 17.3 -17 3.4
vertex 18.9 -18.1 -2.7
vertex 17.3 -17.8 3.7
endloop
endfacet
facet normal -0.96 -0.08 -0.24
outer loop
vertex 18.9 -18.1 -2.7
vertex 18.9 -19 -2.6
vertex 17.3 -17.8 3.7
endloop
endfacet
facet normal 0.05 -0.99 0.12
outer loop
vertex 18.9 -19 -2.6
vertex 20.1 -19.7 -9
vertex 19.8 -18.9 -2.4
endloop
endfacet
facet normal 0.05 -0.99 0.12
outer loop
vertex 20.1 -19.7 -9
vertex 21 -19.7 -8.9
vertex 19.8 -18.9 -2.4
endloop
endfacet
facet normal 0.98 0.08 0.17
outer loop
vertex 19.8 -18.9 -2.4
vertex 21 -19.7 -8.9
vertex 19.8 -18 -2.5
endloop
endfacet
facet normal 0.98 0.08 0.17
outer loop
vertex 21 -19.7 -8.9
vertex 20.9 -18.8 -9
vertex 19.8 -18 -2.5
endloop
endfacet
facet normal -0.05 0.99 -0.12
outer loop
vertex 19.8 -18 -2.5
vertex 20.9 -18.8 -9
vertex 18.9 -18.1 -2.7
endloop
endfacet
facet normal -0.05 0.99 -0.12
outer loop
vertex 20.9 -18.8 -9
vertex 20 -18.8 -9.1
vertex 18.9 -18.1 -2.7
endloop
endfacet
facet normal -0.98 -0.08 -0.17
outer loop
vertex 18.9 -18.1 -2.7
vertex 20 -18.8 -9.1
vertex 18.9 -19 -2.6
endloop
endfacet
facet normal -0.98 -0.08 -0.17
outer loop
vertex 20 -18.8 -9.1
vertex 20.1 -19.7 -9
vertex 18.9 -19 -2.6
endloop
endfacet
facet normal 0.06 -0.99 0.08
outer loop
vertex 20.1 -19.7 -9
vertex 20.9 -20.1 -15.5
vertex 21 -19.7 -8.9
endloop
endfacet
facet normal 0.06 -0.99 0.08
outer loop
vertex 20.9 -20.1 -15.5
vertex 21.8 -20.1 -15.4
vertex 21 -19.7 -8.9
endloop
endfacet
facet normal 0.99 0.07 0.13
outer loop
vertex 21 -19.7 -8.9
vertex 21.8 -20.1 -15.4
vertex 20.9 -18.8 -9
endloop
endfacet
facet normal 0.99 0.07 0.13
outer loop
vertex 21.8 -20.1 -15.4
vertex 21.8 -19.2 -15.5
vertex 20.9 -18.8 -9
endloop
endfacet
facet normal -0.06 0.99 -0.08
outer loop
vertex 20.9 -18.8 -9
vertex 21.8 -19.2 -15.5
vertex 20 -18.8 -9.1
endloop
endfacet
facet normal -0.06 0.99 -0.08
outer loop
vertex 21.8 -19.2 -15.5
vertex 20.9 -19.3 -15.6
vertex 20 -18.8 -9.1
endloop
endfacet
facet normal -0.99 -0.07 -0.13
outer loop
vertex 20 -18.8 -9.1
vertex 20.9 -19.3 -15.6
vertex 20.1 -19.7 -9
endloop
endfacet
facet normal -0.99 -0.07 -0.13
outer loop
vertex 20.9 -19.3 -15.6
vertex 20.9 -20.1 -15.5
vertex 20.1 -19.7 -9
endloop
endfacet
facet normal 0.07 -1 0
outer loop
vertex 20.9 -20.1 -15.5
vertex 21 -20.2 -22
vertex 21.8 -20.1 -15.4
endloop
endfacet
facet normal 0.07 -1 0
outer loop
vertex 21 -20.2 -22
vertex 21.9 -20.1 -22.1
vertex 21.8 -20.1 -15.4
endloop
endfacet
facet normal 1 0.07 0.01
outer loop
vertex 21.8 -20.1 -15.4
vertex 21.9 -20.1 -22.1
vertex 21.8 -19.2 -15.5
endloop
endfacet
facet normal 0.99 0.06 0.01
outer loop
vertex 21.9 -20.1 -22.1
vertex 21.8 -19.2 -22.1
vertex 21.8 -19.2 -15.5
endloop
endfacet
facet normal -0.07 1 0
outer loop
vertex 21.8 -19.2 -15.5
vertex 21.8 -19.2 -22.1
vertex 20.9 -19.3 -15.6
endloop
endfacet
facet normal -0.07 1 0
outer loop
vertex 21.8 -19.2 -22.1
vertex 20.9 -19.3 -22
vertex 20.9 -19.3 -15.6
endloop
endfacet
facet normal -1 -0.07 -0.01
outer loop
vertex 20.9 -19.3 -15.6
vertex 20.9 -19.3 -22
vertex 20.9 -20.1 -15.5
endloop
endfacet
facet normal -0.99 -0.06 -0.01
outer loop
vertex 20.9 -19.3 -22
vertex 21 -20.2 -22
vertex 20.9 -20.1 -15.5
endloop
endfacet
facet normal 0.04 -0.98 -0.17
outer loop
vertex 21 -20.2 -22
vertex 18.2 -19.3 -27.6
vertex 21.9 -20.1 -22.1
endloop
endfacet
facet normal 0.04 -0.98 -0.17
outer loop
vertex 18.2 -19.3 -27.6
vertex 18.9 -19.2 -28.2
vertex 21.9 -20.1 -22.1
endloop
endfacet
facet normal 0.89 0.09 -0.44
outer loop
vertex 21.9 -20.1 -22.1
vertex 18.9 -19.2 -28.2
vertex 21.8 -19.2 -22.1
endloop
endfacet
facet normal 0.89 0.09 -0.44
outer loop
vertex 18.9 -19.2 -28.2
vertex 18.9 -18.4 -27.9
vertex 21.8 -19.2 -22.1
endloop
endfacet
facet normal -0.04 0.98 0.17
outer loop
vertex 21.8 -19.2 -22.1
vertex 18.9 -18.4 -27.9
vertex 20.9 -19.3 -22
endloop
endfacet
facet normal -0.04 0.98 0.17
outer loop
vertex 18.9 -18.4 -27.9
vertex 18.2 -18.5 -27.3
vertex 20.9 -19.3 -22
endloop
endfacet
facet normal -0.89 -0.09 0.44
outer loop
vertex 20.9 -19.3 -22
vertex 18.2 -18.5 -27.3
vertex 21 -20.2 -22
endloop
endfacet
facet normal -0.89 -0.09 0.44
outer loop
vertex 18.2 -18.5 -27.3
vertex 18.2 -19.3 -27.6
vertex 21 -20.2 -22
endloop
endfacet
facet normal -0.04 -0.96 -0.26
outer loop
vertex 18.2 -19.3 -27.6
vertex 13.7 -18 -32.1
vertex 18.9 -19.2 -28.2
endloop
endfacet
facet normal -0.04 -0.96 -0.26
outer loop
vertex 13.7 -18 -32.1
vertex 14.4 -17.9 -32.7
vertex 18.9 -19.2 -28.2
endloop
endfacet
facet normal 0.72 0.16 -0.67
outer loop
vertex 18.9 -19.2 -28.2
vertex 14.4 -17.9 -32.7
vertex 18.9 -18.4 -27.9
endloop
endfacet
facet normal 0.72 0.16 -0.68
outer loop
vertex 14.4 -17.9 -32.7
vertex 14.4 -16.9 -32.5
vertex 18.9 -18.4 -27.9
endloop
endfacet
facet normal 0.04 0.96 0.26
outer loop
vertex 18.9 -18.4 -27.9
vertex 14.4 -16.9 -32.5
vertex 18.2 -18.5 -27.3
endloop
endfacet
facet normal 0.04 0.96 0.26
outer loop
vertex 14.4 -16.9 -32.5
vertex 13.7 -17 -31.9
vertex 18.2 -18.5 -27.3
endloop
endfacet
facet normal -0.72 -0.16 0.67
outer loop
vertex 18.2 -18.5 -27.3
vertex 13.7 -17 -31.9
vertex 18.2 -19.3 -27.6
endloop
endfacet
facet normal -0.72 -0.16 0.67
outer loop
vertex 13.7 -17 -31.9
vertex 13.7 -18 -32.1
vertex 18.2 -19.3 -27.6
endloop
endfacet
endsolid air_mouse_part_2
```

<img src="air-mouse-part-2/images/3d-model-labelled.png" width="900" alt="Part 2 model with labels, front and back">

### Part 1

```stl
solid air_mouse_part_1
facet normal -0.82 0.57 0
outer loop
vertex -14.8 -0.2 2.8
vertex -15 -0.5 0
vertex -16.7 -2.9 -12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.7 -2.9 -12
vertex -15 -0.5 0
vertex -14.8 -0.2 -2.8
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -14.8 -0.2 2.8
vertex -16.7 -2.9 -12
vertex -16.7 -2.9 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.7 -2.9 -12
vertex -14.8 -0.2 -2.8
vertex -14 0.9 -5.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -14 0.9 5.3
vertex -14.8 -0.2 2.8
vertex -16.7 -2.9 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.7 -2.9 -12
vertex -14 0.9 -5.3
vertex -12.9 2.5 -7.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -12.9 2.5 7.3
vertex -14 0.9 5.3
vertex -16.7 -2.9 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.7 -2.9 -12
vertex -12.9 2.5 -7.3
vertex -11.4 4.6 -8.6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11.4 4.6 8.6
vertex -12.9 2.5 7.3
vertex -16.7 -2.9 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.7 -2.9 -12
vertex -11.4 4.6 -8.6
vertex -9.8 6.9 -9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11.4 4.6 8.6
vertex -16.7 -2.9 12
vertex -2.9 16.7 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -16.7 -2.9 -12
vertex -9.8 6.9 -9
vertex -8.2 9.2 -8.6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -9.8 6.9 9
vertex -11.4 4.6 8.6
vertex -2.9 16.7 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.9 16.7 -12
vertex -16.7 -2.9 -12
vertex -8.2 9.2 -8.6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.2 9.2 8.6
vertex -9.8 6.9 9
vertex -2.9 16.7 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.9 16.7 -12
vertex -8.2 9.2 -8.6
vertex -6.8 11.2 -7.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -6.8 11.2 7.3
vertex -8.2 9.2 8.6
vertex -2.9 16.7 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.9 16.7 -12
vertex -6.8 11.2 -7.3
vertex -5.6 12.9 -5.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -5.6 12.9 5.3
vertex -6.8 11.2 7.3
vertex -2.9 16.7 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.9 16.7 -12
vertex -5.6 12.9 -5.3
vertex -4.9 13.9 -2.8
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.9 13.9 2.8
vertex -5.6 12.9 5.3
vertex -2.9 16.7 12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.9 16.7 -12
vertex -4.9 13.9 -2.8
vertex -4.7 14.3 0
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.9 13.9 2.8
vertex -2.9 16.7 12
vertex -2.9 16.7 -12
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.9 16.7 -12
vertex -4.7 14.3 0
vertex -4.9 13.9 2.8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.9 -16.7 -12
vertex 4.7 -14.3 0
vertex 4.9 -13.9 2.8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.9 -13.9 -2.8
vertex 4.7 -14.3 0
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.9 -16.7 12
vertex 2.9 -16.7 -12
vertex 4.9 -13.9 2.8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 5.6 -12.9 -5.3
vertex 4.9 -13.9 -2.8
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.9 -16.7 12
vertex 4.9 -13.9 2.8
vertex 5.6 -12.9 5.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 6.8 -11.2 -7.3
vertex 5.6 -12.9 -5.3
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.9 -16.7 12
vertex 5.6 -12.9 5.3
vertex 6.8 -11.2 7.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.2 -9.2 -8.6
vertex 6.8 -11.2 -7.3
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.9 -16.7 12
vertex 6.8 -11.2 7.3
vertex 8.2 -9.2 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.8 -6.9 -9
vertex 8.2 -9.2 -8.6
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 12
vertex 2.9 -16.7 12
vertex 8.2 -9.2 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11.4 -4.6 -8.6
vertex 9.8 -6.9 -9
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 12
vertex 8.2 -9.2 8.6
vertex 9.8 -6.9 9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11.4 -4.6 -8.6
vertex 2.9 -16.7 -12
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 12
vertex 9.8 -6.9 9
vertex 11.4 -4.6 8.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.9 -2.5 -7.3
vertex 11.4 -4.6 -8.6
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 12
vertex 11.4 -4.6 8.6
vertex 12.9 -2.5 7.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14 -0.9 -5.3
vertex 12.9 -2.5 -7.3
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 12
vertex 12.9 -2.5 7.3
vertex 14 -0.9 5.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14.8 0.2 -2.8
vertex 14 -0.9 -5.3
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 12
vertex 14 -0.9 5.3
vertex 14.8 0.2 2.8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15 0.5 0
vertex 14.8 0.2 -2.8
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 16.7 2.9 -12
vertex 16.7 2.9 12
vertex 14.8 0.2 2.8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14.8 0.2 2.8
vertex 15 0.5 0
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.7 -2.9 -12
vertex -2.9 16.7 -12
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.9 16.7 -12
vertex 16.7 2.9 -12
vertex 2.9 -16.7 -12
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -2.9 16.7 -12
vertex -2.9 16.7 12
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -2.9 16.7 12
vertex 16.7 2.9 12
vertex 16.7 2.9 -12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.9 16.7 12
vertex -16.7 -2.9 12
vertex 16.7 2.9 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.7 -2.9 12
vertex 2.9 -16.7 12
vertex 16.7 2.9 12
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -16.7 -2.9 12
vertex -16.7 -2.9 -12
vertex 2.9 -16.7 12
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -16.7 -2.9 -12
vertex 2.9 -16.7 -12
vertex 2.9 -16.7 12
endloop
endfacet
facet normal -0.57 -0.81 0.16
outer loop
vertex -4.7 14.3 0
vertex -4.9 13.9 -2.8
vertex 15 0.5 0
endloop
endfacet
facet normal -0.57 -0.81 0.16
outer loop
vertex -4.9 13.9 -2.8
vertex 14.8 0.2 -2.8
vertex 15 0.5 0
endloop
endfacet
facet normal -0.51 -0.73 0.45
outer loop
vertex -4.9 13.9 -2.8
vertex -5.6 12.9 -5.3
vertex 14.8 0.2 -2.8
endloop
endfacet
facet normal -0.51 -0.73 0.45
outer loop
vertex -5.6 12.9 -5.3
vertex 14 -0.9 -5.3
vertex 14.8 0.2 -2.8
endloop
endfacet
facet normal -0.41 -0.58 0.71
outer loop
vertex -5.6 12.9 -5.3
vertex -6.8 11.2 -7.3
vertex 14 -0.9 -5.3
endloop
endfacet
facet normal -0.41 -0.58 0.71
outer loop
vertex -6.8 11.2 -7.3
vertex 12.9 -2.5 -7.3
vertex 14 -0.9 -5.3
endloop
endfacet
facet normal -0.26 -0.37 0.89
outer loop
vertex -6.8 11.2 -7.3
vertex -8.2 9.2 -8.6
vertex 12.9 -2.5 -7.3
endloop
endfacet
facet normal -0.26 -0.37 0.89
outer loop
vertex -8.2 9.2 -8.6
vertex 11.4 -4.6 -8.6
vertex 12.9 -2.5 -7.3
endloop
endfacet
facet normal -0.09 -0.13 0.99
outer loop
vertex -8.2 9.2 -8.6
vertex -9.8 6.9 -9
vertex 11.4 -4.6 -8.6
endloop
endfacet
facet normal -0.09 -0.13 0.99
outer loop
vertex -9.8 6.9 -9
vertex 9.8 -6.9 -9
vertex 11.4 -4.6 -8.6
endloop
endfacet
facet normal 0.09 0.13 0.99
outer loop
vertex -9.8 6.9 -9
vertex -11.4 4.6 -8.6
vertex 9.8 -6.9 -9
endloop
endfacet
facet normal 0.09 0.13 0.99
outer loop
vertex -11.4 4.6 -8.6
vertex 8.2 -9.2 -8.6
vertex 9.8 -6.9 -9
endloop
endfacet
facet normal 0.26 0.37 0.89
outer loop
vertex -11.4 4.6 -8.6
vertex -12.9 2.5 -7.3
vertex 8.2 -9.2 -8.6
endloop
endfacet
facet normal 0.26 0.37 0.89
outer loop
vertex -12.9 2.5 -7.3
vertex 6.8 -11.2 -7.3
vertex 8.2 -9.2 -8.6
endloop
endfacet
facet normal 0.41 0.58 0.71
outer loop
vertex -12.9 2.5 -7.3
vertex -14 0.9 -5.3
vertex 6.8 -11.2 -7.3
endloop
endfacet
facet normal 0.41 0.58 0.71
outer loop
vertex -14 0.9 -5.3
vertex 5.6 -12.9 -5.3
vertex 6.8 -11.2 -7.3
endloop
endfacet
facet normal 0.51 0.73 0.45
outer loop
vertex -14 0.9 -5.3
vertex -14.8 -0.2 -2.8
vertex 5.6 -12.9 -5.3
endloop
endfacet
facet normal 0.51 0.73 0.45
outer loop
vertex -14.8 -0.2 -2.8
vertex 4.9 -13.9 -2.8
vertex 5.6 -12.9 -5.3
endloop
endfacet
facet normal 0.57 0.81 0.16
outer loop
vertex -14.8 -0.2 -2.8
vertex -15 -0.5 0
vertex 4.9 -13.9 -2.8
endloop
endfacet
facet normal 0.57 0.81 0.16
outer loop
vertex -15 -0.5 0
vertex 4.7 -14.3 0
vertex 4.9 -13.9 -2.8
endloop
endfacet
facet normal 0.57 0.81 -0.16
outer loop
vertex -15 -0.5 0
vertex -14.8 -0.2 2.8
vertex 4.7 -14.3 0
endloop
endfacet
facet normal 0.57 0.81 -0.16
outer loop
vertex -14.8 -0.2 2.8
vertex 4.9 -13.9 2.8
vertex 4.7 -14.3 0
endloop
endfacet
facet normal 0.51 0.73 -0.45
outer loop
vertex -14.8 -0.2 2.8
vertex -14 0.9 5.3
vertex 4.9 -13.9 2.8
endloop
endfacet
facet normal 0.51 0.73 -0.45
outer loop
vertex -14 0.9 5.3
vertex 5.6 -12.9 5.3
vertex 4.9 -13.9 2.8
endloop
endfacet
facet normal 0.41 0.58 -0.71
outer loop
vertex -14 0.9 5.3
vertex -12.9 2.5 7.3
vertex 5.6 -12.9 5.3
endloop
endfacet
facet normal 0.41 0.58 -0.71
outer loop
vertex -12.9 2.5 7.3
vertex 6.8 -11.2 7.3
vertex 5.6 -12.9 5.3
endloop
endfacet
facet normal 0.26 0.37 -0.89
outer loop
vertex -12.9 2.5 7.3
vertex -11.4 4.6 8.6
vertex 6.8 -11.2 7.3
endloop
endfacet
facet normal 0.26 0.37 -0.89
outer loop
vertex -11.4 4.6 8.6
vertex 8.2 -9.2 8.6
vertex 6.8 -11.2 7.3
endloop
endfacet
facet normal 0.09 0.13 -0.99
outer loop
vertex -11.4 4.6 8.6
vertex -9.8 6.9 9
vertex 8.2 -9.2 8.6
endloop
endfacet
facet normal 0.09 0.13 -0.99
outer loop
vertex -9.8 6.9 9
vertex 9.8 -6.9 9
vertex 8.2 -9.2 8.6
endloop
endfacet
facet normal -0.09 -0.13 -0.99
outer loop
vertex -9.8 6.9 9
vertex -8.2 9.2 8.6
vertex 9.8 -6.9 9
endloop
endfacet
facet normal -0.09 -0.13 -0.99
outer loop
vertex -8.2 9.2 8.6
vertex 11.4 -4.6 8.6
vertex 9.8 -6.9 9
endloop
endfacet
facet normal -0.26 -0.37 -0.89
outer loop
vertex -8.2 9.2 8.6
vertex -6.8 11.2 7.3
vertex 11.4 -4.6 8.6
endloop
endfacet
facet normal -0.26 -0.37 -0.89
outer loop
vertex -6.8 11.2 7.3
vertex 12.9 -2.5 7.3
vertex 11.4 -4.6 8.6
endloop
endfacet
facet normal -0.41 -0.58 -0.71
outer loop
vertex -6.8 11.2 7.3
vertex -5.6 12.9 5.3
vertex 12.9 -2.5 7.3
endloop
endfacet
facet normal -0.41 -0.58 -0.71
outer loop
vertex -5.6 12.9 5.3
vertex 14 -0.9 5.3
vertex 12.9 -2.5 7.3
endloop
endfacet
facet normal -0.51 -0.73 -0.45
outer loop
vertex -5.6 12.9 5.3
vertex -4.9 13.9 2.8
vertex 14 -0.9 5.3
endloop
endfacet
facet normal -0.51 -0.73 -0.45
outer loop
vertex -4.9 13.9 2.8
vertex 14.8 0.2 2.8
vertex 14 -0.9 5.3
endloop
endfacet
facet normal -0.57 -0.81 -0.16
outer loop
vertex -4.9 13.9 2.8
vertex -4.7 14.3 0
vertex 14.8 0.2 2.8
endloop
endfacet
facet normal -0.57 -0.81 -0.16
outer loop
vertex -4.7 14.3 0
vertex 15 0.5 0
vertex 14.8 0.2 2.8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 -8.7 14.5
vertex 3.2 -8.7 12.1
vertex 9.3 0 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 -8.7 12.1
vertex 9.3 0 12.1
vertex 9.3 0 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.6 6.9 14.5
vertex -0.6 6.9 12.1
vertex -6.6 -1.8 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.6 6.9 12.1
vertex -6.6 -1.8 12.1
vertex -6.6 -1.8 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.6 6.9 14.5
vertex -6.6 -1.8 14.5
vertex 9.3 0 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.6 -1.8 14.5
vertex 3.2 -8.7 14.5
vertex 9.3 0 14.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.6 -1.8 12.1
vertex -0.6 6.9 12.1
vertex 3.2 -8.7 12.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.6 6.9 12.1
vertex 9.3 0 12.1
vertex 3.2 -8.7 12.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.6 -1.8 14.5
vertex -6.6 -1.8 12.1
vertex 3.2 -8.7 14.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.6 -1.8 12.1
vertex 3.2 -8.7 12.1
vertex 3.2 -8.7 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.3 0 14.5
vertex 9.3 0 12.1
vertex -0.6 6.9 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.3 0 12.1
vertex -0.6 6.9 12.1
vertex -0.6 6.9 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -1 15.3
vertex -6.4 -1 12
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -1 12
vertex -1.3 6.4 12
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -7.3 10.6 15.3
vertex -7.3 10.6 12
vertex -12.5 3.3 15.3
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -7.3 10.6 12
vertex -12.5 3.3 12
vertex -12.5 3.3 15.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.3 10.6 15.3
vertex -12.5 3.3 15.3
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.5 3.3 15.3
vertex -6.4 -1 15.3
vertex -1.3 6.4 15.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.5 3.3 12
vertex -7.3 10.6 12
vertex -6.4 -1 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.3 10.6 12
vertex -1.3 6.4 12
vertex -6.4 -1 12
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.5 3.3 15.3
vertex -12.5 3.3 12
vertex -6.4 -1 15.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.5 3.3 12
vertex -6.4 -1 12
vertex -6.4 -1 15.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.3 6.4 15.3
vertex -1.3 6.4 12
vertex -7.3 10.6 15.3
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.3 6.4 12
vertex -7.3 10.6 12
vertex -7.3 10.6 15.3
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -11.6 4.1 14.5
vertex -11.6 4.1 12.8
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -11.6 4.1 12.8
vertex -7.8 9.5 12.8
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.2 9.8 14.5
vertex -8.2 9.8 12.8
vertex -12 4.4 14.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.2 9.8 12.8
vertex -12 4.4 12.8
vertex -12 4.4 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.2 9.8 14.5
vertex -12 4.4 14.5
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12 4.4 14.5
vertex -11.6 4.1 14.5
vertex -7.8 9.5 14.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12 4.4 12.8
vertex -8.2 9.8 12.8
vertex -11.6 4.1 12.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.2 9.8 12.8
vertex -7.8 9.5 12.8
vertex -11.6 4.1 12.8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12 4.4 14.5
vertex -12 4.4 12.8
vertex -11.6 4.1 14.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12 4.4 12.8
vertex -11.6 4.1 12.8
vertex -11.6 4.1 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7.8 9.5 14.5
vertex -7.8 9.5 12.8
vertex -8.2 9.8 14.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7.8 9.5 12.8
vertex -8.2 9.8 12.8
vertex -8.2 9.8 14.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.5 -13.3 16.4
vertex 3.5 -13.3 15.2
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.5 -13.3 15.2
vertex 13.7 1.3 15.2
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -3.5 13.3 16.4
vertex -3.5 13.3 15.2
vertex -13.7 -1.3 16.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -3.5 13.3 15.2
vertex -13.7 -1.3 15.2
vertex -13.7 -1.3 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.5 13.3 16.4
vertex -13.7 -1.3 16.4
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.7 -1.3 16.4
vertex 3.5 -13.3 16.4
vertex 13.7 1.3 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.7 -1.3 15.2
vertex -3.5 13.3 15.2
vertex 3.5 -13.3 15.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.5 13.3 15.2
vertex 13.7 1.3 15.2
vertex 3.5 -13.3 15.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.7 -1.3 16.4
vertex -13.7 -1.3 15.2
vertex 3.5 -13.3 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.7 -1.3 15.2
vertex 3.5 -13.3 15.2
vertex 3.5 -13.3 16.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 13.7 1.3 16.4
vertex 13.7 1.3 15.2
vertex -3.5 13.3 16.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 13.7 1.3 15.2
vertex -3.5 13.3 15.2
vertex -3.5 13.3 16.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11 0.1 23.4
vertex 11 0.1 16.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11 0.1 16.4
vertex 12.4 2.2 16.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.2 12.4 23.4
vertex -2.2 12.4 16.4
vertex -3.6 10.3 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.2 12.4 16.4
vertex -3.6 10.3 16.4
vertex -3.6 10.3 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.2 12.4 23.4
vertex -3.6 10.3 23.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.6 10.3 23.4
vertex 11 0.1 23.4
vertex 12.4 2.2 23.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.6 10.3 16.4
vertex -2.2 12.4 16.4
vertex 11 0.1 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.2 12.4 16.4
vertex 12.4 2.2 16.4
vertex 11 0.1 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -3.6 10.3 23.4
vertex -3.6 10.3 16.4
vertex 11 0.1 23.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -3.6 10.3 16.4
vertex 11 0.1 16.4
vertex 11 0.1 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.4 2.2 23.4
vertex 12.4 2.2 16.4
vertex -2.2 12.4 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.4 2.2 16.4
vertex -2.2 12.4 16.4
vertex -2.2 12.4 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -1.8 10.2 25.9
vertex -1.8 10.2 23.3
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -1.8 10.2 23.3
vertex -1.4 10.7 23.3
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2 11.1 25.9
vertex -2 11.1 23.3
vertex -2.4 10.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2 11.1 23.3
vertex -2.4 10.6 23.3
vertex -2.4 10.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2 11.1 25.9
vertex -2.4 10.6 25.9
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.4 10.6 25.9
vertex -1.8 10.2 25.9
vertex -1.4 10.7 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.4 10.6 23.3
vertex -2 11.1 23.3
vertex -1.8 10.2 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2 11.1 23.3
vertex -1.4 10.7 23.3
vertex -1.8 10.2 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.4 10.6 25.9
vertex -2.4 10.6 23.3
vertex -1.8 10.2 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.4 10.6 23.3
vertex -1.8 10.2 23.3
vertex -1.8 10.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.4 10.7 25.9
vertex -1.4 10.7 23.3
vertex -2 11.1 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.4 10.7 23.3
vertex -2 11.1 23.3
vertex -2 11.1 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 0.3 8.7 25.9
vertex 0.3 8.7 23.3
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 0.3 8.7 23.3
vertex 0.7 9.2 23.3
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.2 9.7 25.9
vertex 0.2 9.7 23.3
vertex -0.2 9.1 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.2 9.7 23.3
vertex -0.2 9.1 23.3
vertex -0.2 9.1 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 9.7 25.9
vertex -0.2 9.1 25.9
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.2 9.1 25.9
vertex 0.3 8.7 25.9
vertex 0.7 9.2 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.2 9.1 23.3
vertex 0.2 9.7 23.3
vertex 0.3 8.7 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 9.7 23.3
vertex 0.7 9.2 23.3
vertex 0.3 8.7 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.2 9.1 25.9
vertex -0.2 9.1 23.3
vertex 0.3 8.7 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.2 9.1 23.3
vertex 0.3 8.7 23.3
vertex 0.3 8.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.7 9.2 25.9
vertex 0.7 9.2 23.3
vertex 0.2 9.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.7 9.2 23.3
vertex 0.2 9.7 23.3
vertex 0.2 9.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.4 7.2 25.9
vertex 2.4 7.2 23.3
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.4 7.2 23.3
vertex 2.8 7.8 23.3
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.2 8.2 25.9
vertex 2.2 8.2 23.3
vertex 1.8 7.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.2 8.2 23.3
vertex 1.8 7.6 23.3
vertex 1.8 7.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.2 8.2 25.9
vertex 1.8 7.6 25.9
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.8 7.6 25.9
vertex 2.4 7.2 25.9
vertex 2.8 7.8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.8 7.6 23.3
vertex 2.2 8.2 23.3
vertex 2.4 7.2 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 8.2 23.3
vertex 2.8 7.8 23.3
vertex 2.4 7.2 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.8 7.6 25.9
vertex 1.8 7.6 23.3
vertex 2.4 7.2 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.8 7.6 23.3
vertex 2.4 7.2 23.3
vertex 2.4 7.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.8 7.8 25.9
vertex 2.8 7.8 23.3
vertex 2.2 8.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.8 7.8 23.3
vertex 2.2 8.2 23.3
vertex 2.2 8.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.4 5.8 25.9
vertex 4.4 5.8 23.3
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.4 5.8 23.3
vertex 4.8 6.4 23.3
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 4.3 6.7 25.9
vertex 4.3 6.7 23.3
vertex 3.9 6.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 4.3 6.7 23.3
vertex 3.9 6.2 23.3
vertex 3.9 6.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.3 6.7 25.9
vertex 3.9 6.2 25.9
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.9 6.2 25.9
vertex 4.4 5.8 25.9
vertex 4.8 6.4 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.9 6.2 23.3
vertex 4.3 6.7 23.3
vertex 4.4 5.8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.3 6.7 23.3
vertex 4.8 6.4 23.3
vertex 4.4 5.8 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.9 6.2 25.9
vertex 3.9 6.2 23.3
vertex 4.4 5.8 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.9 6.2 23.3
vertex 4.4 5.8 23.3
vertex 4.4 5.8 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 4.8 6.4 25.9
vertex 4.8 6.4 23.3
vertex 4.3 6.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 4.8 6.4 23.3
vertex 4.3 6.7 23.3
vertex 4.3 6.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 6.6 4.3 25.9
vertex 6.6 4.3 23.3
vertex 7 4.9 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 6.6 4.3 23.3
vertex 7 4.9 23.3
vertex 7 4.9 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.4 5.3 25.9
vertex 6.4 5.3 23.3
vertex 6 4.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.4 5.3 23.3
vertex 6 4.7 23.3
vertex 6 4.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.4 5.3 25.9
vertex 6 4.7 25.9
vertex 7 4.9 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6 4.7 25.9
vertex 6.6 4.3 25.9
vertex 7 4.9 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6 4.7 23.3
vertex 6.4 5.3 23.3
vertex 6.6 4.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.4 5.3 23.3
vertex 7 4.9 23.3
vertex 6.6 4.3 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6 4.7 25.9
vertex 6 4.7 23.3
vertex 6.6 4.3 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6 4.7 23.3
vertex 6.6 4.3 23.3
vertex 6.6 4.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 7 4.9 25.9
vertex 7 4.9 23.3
vertex 6.4 5.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 7 4.9 23.3
vertex 6.4 5.3 23.3
vertex 6.4 5.3 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.6 2.9 25.9
vertex 8.6 2.9 23.3
vertex 9 3.5 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.6 2.9 23.3
vertex 9 3.5 23.3
vertex 9 3.5 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 8.4 3.9 25.9
vertex 8.4 3.9 23.3
vertex 8 3.3 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 8.4 3.9 23.3
vertex 8 3.3 23.3
vertex 8 3.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.4 3.9 25.9
vertex 8 3.3 25.9
vertex 9 3.5 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8 3.3 25.9
vertex 8.6 2.9 25.9
vertex 9 3.5 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8 3.3 23.3
vertex 8.4 3.9 23.3
vertex 8.6 2.9 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.4 3.9 23.3
vertex 9 3.5 23.3
vertex 8.6 2.9 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8 3.3 25.9
vertex 8 3.3 23.3
vertex 8.6 2.9 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8 3.3 23.3
vertex 8.6 2.9 23.3
vertex 8.6 2.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9 3.5 25.9
vertex 9 3.5 23.3
vertex 8.4 3.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9 3.5 23.3
vertex 8.4 3.9 23.3
vertex 8.4 3.9 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 10.7 1.4 25.9
vertex 10.7 1.4 23.3
vertex 11.1 2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 10.7 1.4 23.3
vertex 11.1 2 23.3
vertex 11.1 2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 10.6 2.4 25.9
vertex 10.6 2.4 23.3
vertex 10.2 1.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 10.6 2.4 23.3
vertex 10.2 1.8 23.3
vertex 10.2 1.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.6 2.4 25.9
vertex 10.2 1.8 25.9
vertex 11.1 2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.2 1.8 25.9
vertex 10.7 1.4 25.9
vertex 11.1 2 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.2 1.8 23.3
vertex 10.6 2.4 23.3
vertex 10.7 1.4 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.6 2.4 23.3
vertex 11.1 2 23.3
vertex 10.7 1.4 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.2 1.8 25.9
vertex 10.2 1.8 23.3
vertex 10.7 1.4 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.2 1.8 23.3
vertex 10.7 1.4 23.3
vertex 10.7 1.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 11.1 2 25.9
vertex 11.1 2 23.3
vertex 10.6 2.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 11.1 2 23.3
vertex 10.6 2.4 23.3
vertex 10.6 2.4 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.2 -12.4 23.4
vertex 2.2 -12.4 16.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2.2 -12.4 16.4
vertex 3.6 -10.3 16.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11 -0.1 23.4
vertex -11 -0.1 16.4
vertex -12.4 -2.2 23.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11 -0.1 16.4
vertex -12.4 -2.2 16.4
vertex -12.4 -2.2 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11 -0.1 23.4
vertex -12.4 -2.2 23.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.4 -2.2 23.4
vertex 2.2 -12.4 23.4
vertex 3.6 -10.3 23.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.4 -2.2 16.4
vertex -11 -0.1 16.4
vertex 2.2 -12.4 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11 -0.1 16.4
vertex 3.6 -10.3 16.4
vertex 2.2 -12.4 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.4 -2.2 23.4
vertex -12.4 -2.2 16.4
vertex 2.2 -12.4 23.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.4 -2.2 16.4
vertex 2.2 -12.4 16.4
vertex 2.2 -12.4 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 -10.3 23.4
vertex 3.6 -10.3 16.4
vertex -11 -0.1 23.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 -10.3 16.4
vertex -11 -0.1 16.4
vertex -11 -0.1 23.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -10.6 -2.4 25.9
vertex -10.6 -2.4 23.3
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -10.6 -2.4 23.3
vertex -10.2 -1.8 23.3
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -10.7 -1.4 25.9
vertex -10.7 -1.4 23.3
vertex -11.1 -2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -10.7 -1.4 23.3
vertex -11.1 -2 23.3
vertex -11.1 -2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.7 -1.4 25.9
vertex -11.1 -2 25.9
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.1 -2 25.9
vertex -10.6 -2.4 25.9
vertex -10.2 -1.8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.1 -2 23.3
vertex -10.7 -1.4 23.3
vertex -10.6 -2.4 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.7 -1.4 23.3
vertex -10.2 -1.8 23.3
vertex -10.6 -2.4 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.1 -2 25.9
vertex -11.1 -2 23.3
vertex -10.6 -2.4 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.1 -2 23.3
vertex -10.6 -2.4 23.3
vertex -10.6 -2.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -10.2 -1.8 25.9
vertex -10.2 -1.8 23.3
vertex -10.7 -1.4 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -10.2 -1.8 23.3
vertex -10.7 -1.4 23.3
vertex -10.7 -1.4 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -8.4 -3.9 25.9
vertex -8.4 -3.9 23.3
vertex -8 -3.3 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -8.4 -3.9 23.3
vertex -8 -3.3 23.3
vertex -8 -3.3 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.6 -2.9 25.9
vertex -8.6 -2.9 23.3
vertex -9 -3.5 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -8.6 -2.9 23.3
vertex -9 -3.5 23.3
vertex -9 -3.5 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.6 -2.9 25.9
vertex -9 -3.5 25.9
vertex -8 -3.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -9 -3.5 25.9
vertex -8.4 -3.9 25.9
vertex -8 -3.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -9 -3.5 23.3
vertex -8.6 -2.9 23.3
vertex -8.4 -3.9 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.6 -2.9 23.3
vertex -8 -3.3 23.3
vertex -8.4 -3.9 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9 -3.5 25.9
vertex -9 -3.5 23.3
vertex -8.4 -3.9 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9 -3.5 23.3
vertex -8.4 -3.9 23.3
vertex -8.4 -3.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -8 -3.3 25.9
vertex -8 -3.3 23.3
vertex -8.6 -2.9 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -8 -3.3 23.3
vertex -8.6 -2.9 23.3
vertex -8.6 -2.9 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -5.3 25.9
vertex -6.4 -5.3 23.3
vertex -6 -4.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -6.4 -5.3 23.3
vertex -6 -4.7 23.3
vertex -6 -4.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -6.6 -4.3 25.9
vertex -6.6 -4.3 23.3
vertex -7 -4.9 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -6.6 -4.3 23.3
vertex -7 -4.9 23.3
vertex -7 -4.9 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.6 -4.3 25.9
vertex -7 -4.9 25.9
vertex -6 -4.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 -4.9 25.9
vertex -6.4 -5.3 25.9
vertex -6 -4.7 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7 -4.9 23.3
vertex -6.6 -4.3 23.3
vertex -6.4 -5.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.6 -4.3 23.3
vertex -6 -4.7 23.3
vertex -6.4 -5.3 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7 -4.9 25.9
vertex -7 -4.9 23.3
vertex -6.4 -5.3 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7 -4.9 23.3
vertex -6.4 -5.3 23.3
vertex -6.4 -5.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6 -4.7 25.9
vertex -6 -4.7 23.3
vertex -6.6 -4.3 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6 -4.7 23.3
vertex -6.6 -4.3 23.3
vertex -6.6 -4.3 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.3 -6.7 25.9
vertex -4.3 -6.7 23.3
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.3 -6.7 23.3
vertex -3.9 -6.2 23.3
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.4 -5.8 25.9
vertex -4.4 -5.8 23.3
vertex -4.8 -6.4 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -4.4 -5.8 23.3
vertex -4.8 -6.4 23.3
vertex -4.8 -6.4 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.4 -5.8 25.9
vertex -4.8 -6.4 25.9
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.8 -6.4 25.9
vertex -4.3 -6.7 25.9
vertex -3.9 -6.2 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.8 -6.4 23.3
vertex -4.4 -5.8 23.3
vertex -4.3 -6.7 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 -5.8 23.3
vertex -3.9 -6.2 23.3
vertex -4.3 -6.7 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -4.8 -6.4 25.9
vertex -4.8 -6.4 23.3
vertex -4.3 -6.7 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -4.8 -6.4 23.3
vertex -4.3 -6.7 23.3
vertex -4.3 -6.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -3.9 -6.2 25.9
vertex -3.9 -6.2 23.3
vertex -4.4 -5.8 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -3.9 -6.2 23.3
vertex -4.4 -5.8 23.3
vertex -4.4 -5.8 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -2.2 -8.2 25.9
vertex -2.2 -8.2 23.3
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -2.2 -8.2 23.3
vertex -1.8 -7.6 23.3
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.4 -7.2 25.9
vertex -2.4 -7.2 23.3
vertex -2.8 -7.8 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -2.4 -7.2 23.3
vertex -2.8 -7.8 23.3
vertex -2.8 -7.8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.4 -7.2 25.9
vertex -2.8 -7.8 25.9
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.8 -7.8 25.9
vertex -2.2 -8.2 25.9
vertex -1.8 -7.6 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.8 -7.8 23.3
vertex -2.4 -7.2 23.3
vertex -2.2 -8.2 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.4 -7.2 23.3
vertex -1.8 -7.6 23.3
vertex -2.2 -8.2 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.8 -7.8 25.9
vertex -2.8 -7.8 23.3
vertex -2.2 -8.2 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -2.8 -7.8 23.3
vertex -2.2 -8.2 23.3
vertex -2.2 -8.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.8 -7.6 25.9
vertex -1.8 -7.6 23.3
vertex -2.4 -7.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -1.8 -7.6 23.3
vertex -2.4 -7.2 23.3
vertex -2.4 -7.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -0.2 -9.7 25.9
vertex -0.2 -9.7 23.3
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -0.2 -9.7 23.3
vertex 0.2 -9.1 23.3
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.3 -8.7 25.9
vertex -0.3 -8.7 23.3
vertex -0.7 -9.2 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.3 -8.7 23.3
vertex -0.7 -9.2 23.3
vertex -0.7 -9.2 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.3 -8.7 25.9
vertex -0.7 -9.2 25.9
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.7 -9.2 25.9
vertex -0.2 -9.7 25.9
vertex 0.2 -9.1 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.7 -9.2 23.3
vertex -0.3 -8.7 23.3
vertex -0.2 -9.7 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.3 -8.7 23.3
vertex 0.2 -9.1 23.3
vertex -0.2 -9.7 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.7 -9.2 25.9
vertex -0.7 -9.2 23.3
vertex -0.2 -9.7 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.7 -9.2 23.3
vertex -0.2 -9.7 23.3
vertex -0.2 -9.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 -9.1 25.9
vertex 0.2 -9.1 23.3
vertex -0.3 -8.7 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 -9.1 23.3
vertex -0.3 -8.7 23.3
vertex -0.3 -8.7 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2 -11.1 25.9
vertex 2 -11.1 23.3
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 2 -11.1 23.3
vertex 2.4 -10.6 23.3
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 1.8 -10.2 25.9
vertex 1.8 -10.2 23.3
vertex 1.4 -10.7 25.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 1.8 -10.2 23.3
vertex 1.4 -10.7 23.3
vertex 1.4 -10.7 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.8 -10.2 25.9
vertex 1.4 -10.7 25.9
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.4 -10.7 25.9
vertex 2 -11.1 25.9
vertex 2.4 -10.6 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.4 -10.7 23.3
vertex 1.8 -10.2 23.3
vertex 2 -11.1 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.8 -10.2 23.3
vertex 2.4 -10.6 23.3
vertex 2 -11.1 23.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.4 -10.7 25.9
vertex 1.4 -10.7 23.3
vertex 2 -11.1 25.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.4 -10.7 23.3
vertex 2 -11.1 23.3
vertex 2 -11.1 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.4 -10.6 25.9
vertex 2.4 -10.6 23.3
vertex 1.8 -10.2 25.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.4 -10.6 23.3
vertex 1.8 -10.2 23.3
vertex 1.8 -10.2 25.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 4 8
vertex 15.6 4 -8
vertex 16.5 5.3 8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 4 -8
vertex 16.5 5.3 -8
vertex 16.5 5.3 8
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.7 17.3 8
vertex -0.7 17.3 -8
vertex -1.6 16 8
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -0.7 17.3 -8
vertex -1.6 16 -8
vertex -1.6 16 8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.7 17.3 8
vertex -1.6 16 8
vertex 16.5 5.3 8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1.6 16 8
vertex 15.6 4 8
vertex 16.5 5.3 8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -1.6 16 -8
vertex -0.7 17.3 -8
vertex 15.6 4 -8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.7 17.3 -8
vertex 16.5 5.3 -8
vertex 15.6 4 -8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -1.6 16 8
vertex -1.6 16 -8
vertex 15.6 4 8
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -1.6 16 -8
vertex 15.6 4 -8
vertex 15.6 4 8
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.5 5.3 8
vertex 16.5 5.3 -8
vertex -0.7 17.3 8
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.5 5.3 -8
vertex -0.7 17.3 -8
vertex -0.7 17.3 8
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 5.7 -6
vertex 15.6 5.7 -7.2
vertex 16.4 6.8 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 15.6 5.7 -7.2
vertex 16.4 6.8 -7.2
vertex 16.4 6.8 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 15.4 7.5 -6
vertex 15.4 7.5 -7.2
vertex 14.6 6.4 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 15.4 7.5 -7.2
vertex 14.6 6.4 -7.2
vertex 14.6 6.4 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.4 7.5 -6
vertex 14.6 6.4 -6
vertex 16.4 6.8 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.6 6.4 -6
vertex 15.6 5.7 -6
vertex 16.4 6.8 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.6 6.4 -7.2
vertex 15.4 7.5 -7.2
vertex 15.6 5.7 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.4 7.5 -7.2
vertex 16.4 6.8 -7.2
vertex 15.6 5.7 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.6 6.4 -6
vertex 14.6 6.4 -7.2
vertex 15.6 5.7 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.6 6.4 -7.2
vertex 15.6 5.7 -7.2
vertex 15.6 5.7 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.4 6.8 -6
vertex 16.4 6.8 -7.2
vertex 15.4 7.5 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.4 6.8 -7.2
vertex 15.4 7.5 -7.2
vertex 15.4 7.5 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 13.5 7.1 -6
vertex 13.5 7.1 -7.2
vertex 14.3 8.3 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 13.5 7.1 -7.2
vertex 14.3 8.3 -7.2
vertex 14.3 8.3 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 9 -6
vertex 13.3 9 -7.2
vertex 12.5 7.9 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 9 -7.2
vertex 12.5 7.9 -7.2
vertex 12.5 7.9 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.3 9 -6
vertex 12.5 7.9 -6
vertex 14.3 8.3 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.5 7.9 -6
vertex 13.5 7.1 -6
vertex 14.3 8.3 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.5 7.9 -7.2
vertex 13.3 9 -7.2
vertex 13.5 7.1 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.3 9 -7.2
vertex 14.3 8.3 -7.2
vertex 13.5 7.1 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.5 7.9 -6
vertex 12.5 7.9 -7.2
vertex 13.5 7.1 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.5 7.9 -7.2
vertex 13.5 7.1 -7.2
vertex 13.5 7.1 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.3 8.3 -6
vertex 14.3 8.3 -7.2
vertex 13.3 9 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.3 8.3 -7.2
vertex 13.3 9 -7.2
vertex 13.3 9 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11.4 8.6 -6
vertex 11.4 8.6 -7.2
vertex 12.2 9.8 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 11.4 8.6 -7.2
vertex 12.2 9.8 -7.2
vertex 12.2 9.8 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.2 10.5 -6
vertex 11.2 10.5 -7.2
vertex 10.4 9.3 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.2 10.5 -7.2
vertex 10.4 9.3 -7.2
vertex 10.4 9.3 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.2 10.5 -6
vertex 10.4 9.3 -6
vertex 12.2 9.8 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.4 9.3 -6
vertex 11.4 8.6 -6
vertex 12.2 9.8 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.4 9.3 -7.2
vertex 11.2 10.5 -7.2
vertex 11.4 8.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.2 10.5 -7.2
vertex 12.2 9.8 -7.2
vertex 11.4 8.6 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.4 9.3 -6
vertex 10.4 9.3 -7.2
vertex 11.4 8.6 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.4 9.3 -7.2
vertex 11.4 8.6 -7.2
vertex 11.4 8.6 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.2 9.8 -6
vertex 12.2 9.8 -7.2
vertex 11.2 10.5 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.2 9.8 -7.2
vertex 11.2 10.5 -7.2
vertex 11.2 10.5 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.4 10.1 -6
vertex 9.4 10.1 -7.2
vertex 10.2 11.2 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.4 10.1 -7.2
vertex 10.2 11.2 -7.2
vertex 10.2 11.2 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 9.2 11.9 -6
vertex 9.2 11.9 -7.2
vertex 8.4 10.7 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 9.2 11.9 -7.2
vertex 8.4 10.7 -7.2
vertex 8.4 10.7 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.2 11.9 -6
vertex 8.4 10.7 -6
vertex 10.2 11.2 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.4 10.7 -6
vertex 9.4 10.1 -6
vertex 10.2 11.2 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.4 10.7 -7.2
vertex 9.2 11.9 -7.2
vertex 9.4 10.1 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 9.2 11.9 -7.2
vertex 10.2 11.2 -7.2
vertex 9.4 10.1 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8.4 10.7 -6
vertex 8.4 10.7 -7.2
vertex 9.4 10.1 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 8.4 10.7 -7.2
vertex 9.4 10.1 -7.2
vertex 9.4 10.1 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 10.2 11.2 -6
vertex 10.2 11.2 -7.2
vertex 9.2 11.9 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 10.2 11.2 -7.2
vertex 9.2 11.9 -7.2
vertex 9.2 11.9 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 7.2 11.5 -6
vertex 7.2 11.5 -7.2
vertex 8 12.7 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 7.2 11.5 -7.2
vertex 8 12.7 -7.2
vertex 8 12.7 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 7 13.4 -6
vertex 7 13.4 -7.2
vertex 6.2 12.2 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 7 13.4 -7.2
vertex 6.2 12.2 -7.2
vertex 6.2 12.2 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7 13.4 -6
vertex 6.2 12.2 -6
vertex 8 12.7 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.2 12.2 -6
vertex 7.2 11.5 -6
vertex 8 12.7 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.2 12.2 -7.2
vertex 7 13.4 -7.2
vertex 7.2 11.5 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7 13.4 -7.2
vertex 8 12.7 -7.2
vertex 7.2 11.5 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6.2 12.2 -6
vertex 6.2 12.2 -7.2
vertex 7.2 11.5 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 6.2 12.2 -7.2
vertex 7.2 11.5 -7.2
vertex 7.2 11.5 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 8 12.7 -6
vertex 8 12.7 -7.2
vertex 7 13.4 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 8 12.7 -7.2
vertex 7 13.4 -7.2
vertex 7 13.4 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 5.2 13 -6
vertex 5.2 13 -7.2
vertex 6 14.1 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 5.2 13 -7.2
vertex 6 14.1 -7.2
vertex 6 14.1 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 5 14.8 -6
vertex 5 14.8 -7.2
vertex 4.2 13.7 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 5 14.8 -7.2
vertex 4.2 13.7 -7.2
vertex 4.2 13.7 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5 14.8 -6
vertex 4.2 13.7 -6
vertex 6 14.1 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.2 13.7 -6
vertex 5.2 13 -6
vertex 6 14.1 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.2 13.7 -7.2
vertex 5 14.8 -7.2
vertex 5.2 13 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5 14.8 -7.2
vertex 6 14.1 -7.2
vertex 5.2 13 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 4.2 13.7 -6
vertex 4.2 13.7 -7.2
vertex 5.2 13 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 4.2 13.7 -7.2
vertex 5.2 13 -7.2
vertex 5.2 13 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 6 14.1 -6
vertex 6 14.1 -7.2
vertex 5 14.8 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 6 14.1 -7.2
vertex 5 14.8 -7.2
vertex 5 14.8 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.1 14.4 -6
vertex 3.1 14.4 -7.2
vertex 3.9 15.6 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.1 14.4 -7.2
vertex 3.9 15.6 -7.2
vertex 3.9 15.6 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.9 16.3 -6
vertex 2.9 16.3 -7.2
vertex 2.1 15.2 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.9 16.3 -7.2
vertex 2.1 15.2 -7.2
vertex 2.1 15.2 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.9 16.3 -6
vertex 2.1 15.2 -6
vertex 3.9 15.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.1 15.2 -6
vertex 3.1 14.4 -6
vertex 3.9 15.6 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.1 15.2 -7.2
vertex 2.9 16.3 -7.2
vertex 3.1 14.4 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.9 16.3 -7.2
vertex 3.9 15.6 -7.2
vertex 3.1 14.4 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 2.1 15.2 -6
vertex 2.1 15.2 -7.2
vertex 3.1 14.4 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 2.1 15.2 -7.2
vertex 3.1 14.4 -7.2
vertex 3.1 14.4 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.9 15.6 -6
vertex 3.9 15.6 -7.2
vertex 2.9 16.3 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.9 15.6 -7.2
vertex 2.9 16.3 -7.2
vertex 2.9 16.3 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 1 15.9 -6
vertex 1 15.9 -7.2
vertex 1.8 17 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 1 15.9 -7.2
vertex 1.8 17 -7.2
vertex 1.8 17 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.8 17.7 -6
vertex 0.8 17.7 -7.2
vertex 0 16.6 -6
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 0.8 17.7 -7.2
vertex 0 16.6 -7.2
vertex 0 16.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 17.7 -6
vertex 0 16.6 -6
vertex 1.8 17 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0 16.6 -6
vertex 1 15.9 -6
vertex 1.8 17 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0 16.6 -7.2
vertex 0.8 17.7 -7.2
vertex 1 15.9 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.8 17.7 -7.2
vertex 1.8 17 -7.2
vertex 1 15.9 -7.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0 16.6 -6
vertex 0 16.6 -7.2
vertex 1 15.9 -6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0 16.6 -7.2
vertex 1 15.9 -7.2
vertex 1 15.9 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.8 17 -6
vertex 1.8 17 -7.2
vertex 0.8 17.7 -6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.8 17 -7.2
vertex 0.8 17.7 -7.2
vertex 0.8 17.7 -6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.1 10.4 2.7
vertex 9.1 10.4 -1.5
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 9.1 10.4 -1.5
vertex 9.7 11.2 -1.5
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.2 13.6 2.7
vertex 6.2 13.6 -1.5
vertex 5.6 12.8 2.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.2 13.6 -1.5
vertex 5.6 12.8 -1.5
vertex 5.6 12.8 2.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.2 13.6 2.7
vertex 5.6 12.8 2.7
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.6 12.8 2.7
vertex 9.1 10.4 2.7
vertex 9.7 11.2 2.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.6 12.8 -1.5
vertex 6.2 13.6 -1.5
vertex 9.1 10.4 -1.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.2 13.6 -1.5
vertex 9.7 11.2 -1.5
vertex 9.1 10.4 -1.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.6 12.8 2.7
vertex 5.6 12.8 -1.5
vertex 9.1 10.4 2.7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.6 12.8 -1.5
vertex 9.1 10.4 -1.5
vertex 9.1 10.4 2.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.7 11.2 2.7
vertex 9.7 11.2 -1.5
vertex 6.2 13.6 2.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.7 11.2 -1.5
vertex 6.2 13.6 -1.5
vertex 6.2 13.6 2.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.8 10.5 6.7
vertex 8.8 10.5 4.5
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 8.8 10.5 4.5
vertex 9.5 11.5 4.5
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.6 13.6 6.7
vertex 6.6 13.6 4.5
vertex 5.9 12.6 6.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 6.6 13.6 4.5
vertex 5.9 12.6 4.5
vertex 5.9 12.6 6.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.6 13.6 6.7
vertex 5.9 12.6 6.7
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.9 12.6 6.7
vertex 8.8 10.5 6.7
vertex 9.5 11.5 6.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.9 12.6 4.5
vertex 6.6 13.6 4.5
vertex 8.8 10.5 4.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.6 13.6 4.5
vertex 9.5 11.5 4.5
vertex 8.8 10.5 4.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.9 12.6 6.7
vertex 5.9 12.6 4.5
vertex 8.8 10.5 6.7
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 5.9 12.6 4.5
vertex 8.8 10.5 4.5
vertex 8.8 10.5 6.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.5 11.5 6.7
vertex 9.5 11.5 4.5
vertex 6.6 13.6 6.7
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 9.5 11.5 4.5
vertex 6.6 13.6 4.5
vertex 6.6 13.6 6.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.4 14.4 -2
vertex 3.4 14.4 -3.2
vertex 3.8 15 -2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.4 14.4 -3.2
vertex 3.8 15 -3.2
vertex 3.8 15 -2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.3 16.1 -2
vertex 2.3 16.1 -3.2
vertex 1.9 15.4 -2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.3 16.1 -3.2
vertex 1.9 15.4 -3.2
vertex 1.9 15.4 -2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.3 16.1 -2
vertex 1.9 15.4 -2
vertex 3.8 15 -2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.9 15.4 -2
vertex 3.4 14.4 -2
vertex 3.8 15 -2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.9 15.4 -3.2
vertex 2.3 16.1 -3.2
vertex 3.4 14.4 -3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.3 16.1 -3.2
vertex 3.8 15 -3.2
vertex 3.4 14.4 -3.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.4 -2
vertex 1.9 15.4 -3.2
vertex 3.4 14.4 -2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.4 -3.2
vertex 3.4 14.4 -3.2
vertex 3.4 14.4 -2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.8 15 -2
vertex 3.8 15 -3.2
vertex 2.3 16.1 -2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.8 15 -3.2
vertex 2.3 16.1 -3.2
vertex 2.3 16.1 -2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 3.9
vertex 12.4 8.1 2.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 2.9
vertex 12.8 8.6 2.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 3.9
vertex 11.3 9.7 2.9
vertex 10.9 9.1 3.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 2.9
vertex 10.9 9.1 2.9
vertex 10.9 9.1 3.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.3 9.7 3.9
vertex 10.9 9.1 3.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.9 9.1 3.9
vertex 12.4 8.1 3.9
vertex 12.8 8.6 3.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.9 9.1 2.9
vertex 11.3 9.7 2.9
vertex 12.4 8.1 2.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.3 9.7 2.9
vertex 12.8 8.6 2.9
vertex 12.4 8.1 2.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 3.9
vertex 10.9 9.1 2.9
vertex 12.4 8.1 3.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 2.9
vertex 12.4 8.1 2.9
vertex 12.4 8.1 3.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 3.9
vertex 12.8 8.6 2.9
vertex 11.3 9.7 3.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 2.9
vertex 11.3 9.7 2.9
vertex 11.3 9.7 3.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 2.4
vertex 12.4 8.1 1.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 12.4 8.1 1.4
vertex 12.8 8.6 1.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 2.4
vertex 11.3 9.7 1.4
vertex 10.9 9.1 2.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 11.3 9.7 1.4
vertex 10.9 9.1 1.4
vertex 10.9 9.1 2.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.3 9.7 2.4
vertex 10.9 9.1 2.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 10.9 9.1 2.4
vertex 12.4 8.1 2.4
vertex 12.8 8.6 2.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.9 9.1 1.4
vertex 11.3 9.7 1.4
vertex 12.4 8.1 1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.3 9.7 1.4
vertex 12.8 8.6 1.4
vertex 12.4 8.1 1.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 2.4
vertex 10.9 9.1 1.4
vertex 12.4 8.1 2.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 10.9 9.1 1.4
vertex 12.4 8.1 1.4
vertex 12.4 8.1 2.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 2.4
vertex 12.8 8.6 1.4
vertex 11.3 9.7 2.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 12.8 8.6 1.4
vertex 11.3 9.7 1.4
vertex 11.3 9.7 2.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14.3 6.7 3.1
vertex 14.3 6.7 2.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 14.3 6.7 2.1
vertex 14.7 7.3 2.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 8.3 3.1
vertex 13.3 8.3 2.1
vertex 12.9 7.7 3.1
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 13.3 8.3 2.1
vertex 12.9 7.7 2.1
vertex 12.9 7.7 3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.3 8.3 3.1
vertex 12.9 7.7 3.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 7.7 3.1
vertex 14.3 6.7 3.1
vertex 14.7 7.3 3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.9 7.7 2.1
vertex 13.3 8.3 2.1
vertex 14.3 6.7 2.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.3 8.3 2.1
vertex 14.7 7.3 2.1
vertex 14.3 6.7 2.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.9 7.7 3.1
vertex 12.9 7.7 2.1
vertex 14.3 6.7 3.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 12.9 7.7 2.1
vertex 14.3 6.7 2.1
vertex 14.3 6.7 3.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.7 7.3 3.1
vertex 14.7 7.3 2.1
vertex 13.3 8.3 3.1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.7 7.3 2.1
vertex 13.3 8.3 2.1
vertex 13.3 8.3 3.1
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.8 13.3 2.9
vertex 4.8 13.3 1.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 4.8 13.3 1.9
vertex 5.2 13.9 1.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 3.8 15 2.9
vertex 3.8 15 1.9
vertex 3.4 14.4 2.9
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 3.8 15 1.9
vertex 3.4 14.4 1.9
vertex 3.4 14.4 2.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.8 15 2.9
vertex 3.4 14.4 2.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 14.4 2.9
vertex 4.8 13.3 2.9
vertex 5.2 13.9 2.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.4 14.4 1.9
vertex 3.8 15 1.9
vertex 4.8 13.3 1.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.8 15 1.9
vertex 5.2 13.9 1.9
vertex 4.8 13.3 1.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.4 14.4 2.9
vertex 3.4 14.4 1.9
vertex 4.8 13.3 2.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 3.4 14.4 1.9
vertex 4.8 13.3 1.9
vertex 4.8 13.3 2.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 5.2 13.9 2.9
vertex 5.2 13.9 1.9
vertex 3.8 15 2.9
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 5.2 13.9 1.9
vertex 3.8 15 1.9
vertex 3.8 15 2.9
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 14.5 1.5
vertex 3.2 14.5 0.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex 3.2 14.5 0.5
vertex 3.6 15.1 0.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.1 16.1 1.5
vertex 2.1 16.1 0.5
vertex 1.7 15.5 1.5
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex 2.1 16.1 0.5
vertex 1.7 15.5 0.5
vertex 1.7 15.5 1.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.1 16.1 1.5
vertex 1.7 15.5 1.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.7 15.5 1.5
vertex 3.2 14.5 1.5
vertex 3.6 15.1 1.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.7 15.5 0.5
vertex 2.1 16.1 0.5
vertex 3.2 14.5 0.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.1 16.1 0.5
vertex 3.6 15.1 0.5
vertex 3.2 14.5 0.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.7 15.5 1.5
vertex 1.7 15.5 0.5
vertex 3.2 14.5 1.5
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.7 15.5 0.5
vertex 3.2 14.5 0.5
vertex 3.2 14.5 1.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 15.1 1.5
vertex 3.6 15.1 0.5
vertex 2.1 16.1 1.5
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 3.6 15.1 0.5
vertex 2.1 16.1 0.5
vertex 2.1 16.1 1.5
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 1 16.1 4.1
vertex 1.1 16.2 4.1
vertex 1.9 15.5 4.5
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 1.1 16.2 4.1
vertex 2 15.6 4.5
vertex 1.9 15.5 4.5
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 1.9 15.5 4.5
vertex 2 15.6 4.5
vertex 2.3 15.3 5.6
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 2 15.6 4.5
vertex 2.3 15.3 5.6
vertex 2.3 15.3 5.6
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 2.3 15.3 5.6
vertex 2.3 15.3 5.6
vertex 1.9 15.5 6.7
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 2.3 15.3 5.6
vertex 2 15.6 6.7
vertex 1.9 15.5 6.7
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 1.9 15.5 6.7
vertex 2 15.6 6.7
vertex 1 16.1 7.1
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 2 15.6 6.7
vertex 1.1 16.2 7.1
vertex 1 16.1 7.1
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 1 16.1 7.1
vertex 1.1 16.2 7.1
vertex 0.1 16.8 6.7
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 1.1 16.2 7.1
vertex 0.2 16.8 6.7
vertex 0.1 16.8 6.7
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 0.1 16.8 6.7
vertex 0.2 16.8 6.7
vertex -0.2 17 5.6
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 0.2 16.8 6.7
vertex -0.1 17.1 5.6
vertex -0.2 17 5.6
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -0.2 17 5.6
vertex -0.1 17.1 5.6
vertex 0.1 16.8 4.5
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -0.1 17.1 5.6
vertex 0.2 16.8 4.5
vertex 0.1 16.8 4.5
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 0.1 16.8 4.5
vertex 0.2 16.8 4.5
vertex 1 16.1 4.1
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 0.2 16.8 4.5
vertex 1.1 16.2 4.1
vertex 1 16.1 4.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1 16.1 4.1
vertex 1.9 15.5 4.5
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.5 4.5
vertex 2.3 15.3 5.6
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 2.3 15.3 5.6
vertex 1.9 15.5 6.7
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1.9 15.5 6.7
vertex 1 16.1 7.1
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 1 16.1 7.1
vertex 0.1 16.8 6.7
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0.1 16.8 6.7
vertex -0.2 17 5.6
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -0.2 17 5.6
vertex 0.1 16.8 4.5
vertex 1 16.1 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 0.1 16.8 4.5
vertex 1 16.1 4.1
vertex 1 16.1 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2 15.6 4.5
vertex 1.1 16.2 4.1
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2.3 15.3 5.6
vertex 2 15.6 4.5
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 2 15.6 6.7
vertex 2.3 15.3 5.6
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.1 16.2 7.1
vertex 2 15.6 6.7
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 16.8 6.7
vertex 1.1 16.2 7.1
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -0.1 17.1 5.6
vertex 0.2 16.8 6.7
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 0.2 16.8 4.5
vertex -0.1 17.1 5.6
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 1.1 16.2 4.1
vertex 0.2 16.8 4.5
vertex 1.1 16.2 5.6
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 14.8 6.5 4.1
vertex 14.9 6.6 4.1
vertex 15.7 5.9 4.5
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex 14.9 6.6 4.1
vertex 15.8 5.9 4.5
vertex 15.7 5.9 4.5
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 15.7 5.9 4.5
vertex 15.8 5.9 4.5
vertex 16 5.6 5.6
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex 15.8 5.9 4.5
vertex 16.1 5.7 5.6
vertex 16 5.6 5.6
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 16 5.6 5.6
vertex 16.1 5.7 5.6
vertex 15.7 5.9 6.7
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex 16.1 5.7 5.6
vertex 15.8 5.9 6.7
vertex 15.7 5.9 6.7
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 15.7 5.9 6.7
vertex 15.8 5.9 6.7
vertex 14.8 6.5 7.1
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex 15.8 5.9 6.7
vertex 14.9 6.6 7.1
vertex 14.8 6.5 7.1
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 14.8 6.5 7.1
vertex 14.9 6.6 7.1
vertex 13.9 7.1 6.7
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex 14.9 6.6 7.1
vertex 14 7.2 6.7
vertex 13.9 7.1 6.7
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 13.9 7.1 6.7
vertex 14 7.2 6.7
vertex 13.6 7.3 5.6
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex 14 7.2 6.7
vertex 13.6 7.4 5.6
vertex 13.6 7.3 5.6
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex 13.6 7.3 5.6
vertex 13.6 7.4 5.6
vertex 13.9 7.1 4.5
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex 13.6 7.4 5.6
vertex 14 7.2 4.5
vertex 13.9 7.1 4.5
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 13.9 7.1 4.5
vertex 14 7.2 4.5
vertex 14.8 6.5 4.1
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex 14 7.2 4.5
vertex 14.9 6.6 4.1
vertex 14.8 6.5 4.1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.8 6.5 4.1
vertex 15.7 5.9 4.5
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 15.7 5.9 4.5
vertex 16 5.6 5.6
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 16 5.6 5.6
vertex 15.7 5.9 6.7
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 15.7 5.9 6.7
vertex 14.8 6.5 7.1
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 14.8 6.5 7.1
vertex 13.9 7.1 6.7
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 13.9 7.1 6.7
vertex 13.6 7.3 5.6
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 13.6 7.3 5.6
vertex 13.9 7.1 4.5
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex 13.9 7.1 4.5
vertex 14.8 6.5 4.1
vertex 14.8 6.5 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 15.8 5.9 4.5
vertex 14.9 6.6 4.1
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 16.1 5.7 5.6
vertex 15.8 5.9 4.5
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 15.8 5.9 6.7
vertex 16.1 5.7 5.6
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.9 6.6 7.1
vertex 15.8 5.9 6.7
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14 7.2 6.7
vertex 14.9 6.6 7.1
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 13.6 7.4 5.6
vertex 14 7.2 6.7
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14 7.2 4.5
vertex 13.6 7.4 5.6
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex 14.9 6.6 4.1
vertex 14 7.2 4.5
vertex 14.9 6.6 5.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -12.8 2.5 16.4
vertex -12.8 2.5 11
vertex -6.7 11.2 16.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -12.8 2.5 11
vertex -6.7 11.2 11
vertex -6.7 11.2 16.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -17.4 18.6 16.4
vertex -17.4 18.6 11
vertex -23.4 9.9 16.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -17.4 18.6 11
vertex -23.4 9.9 11
vertex -23.4 9.9 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -17.4 18.6 16.4
vertex -23.4 9.9 16.4
vertex -6.7 11.2 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -23.4 9.9 16.4
vertex -12.8 2.5 16.4
vertex -6.7 11.2 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -23.4 9.9 11
vertex -17.4 18.6 11
vertex -12.8 2.5 11
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -17.4 18.6 11
vertex -6.7 11.2 11
vertex -12.8 2.5 11
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -23.4 9.9 16.4
vertex -23.4 9.9 11
vertex -12.8 2.5 16.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -23.4 9.9 11
vertex -12.8 2.5 11
vertex -12.8 2.5 16.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6.7 11.2 16.4
vertex -6.7 11.2 11
vertex -17.4 18.6 16.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6.7 11.2 11
vertex -17.4 18.6 11
vertex -17.4 18.6 16.4
endloop
endfacet
facet normal -0.53 -0.75 -0.38
outer loop
vertex -20.6 12.4 13.7
vertex -33.7 21.6 13.7
vertex -20.3 12.8 12.5
endloop
endfacet
facet normal -0.53 -0.75 -0.38
outer loop
vertex -33.7 21.6 13.7
vertex -33.5 22 12.5
vertex -20.3 12.8 12.5
endloop
endfacet
facet normal -0.22 -0.31 -0.92
outer loop
vertex -20.3 12.8 12.5
vertex -33.5 22 12.5
vertex -19.7 13.8 12
endloop
endfacet
facet normal -0.22 -0.31 -0.92
outer loop
vertex -33.5 22 12.5
vertex -32.8 22.9 12
vertex -19.7 13.8 12
endloop
endfacet
facet normal 0.22 0.31 -0.92
outer loop
vertex -19.7 13.8 12
vertex -32.8 22.9 12
vertex -19 14.7 12.5
endloop
endfacet
facet normal 0.22 0.31 -0.92
outer loop
vertex -32.8 22.9 12
vertex -32.1 23.9 12.5
vertex -19 14.7 12.5
endloop
endfacet
facet normal 0.53 0.75 -0.38
outer loop
vertex -19 14.7 12.5
vertex -32.1 23.9 12.5
vertex -18.7 15.2 13.7
endloop
endfacet
facet normal 0.53 0.75 -0.38
outer loop
vertex -32.1 23.9 12.5
vertex -31.8 24.3 13.7
vertex -18.7 15.2 13.7
endloop
endfacet
facet normal 0.53 0.75 0.38
outer loop
vertex -18.7 15.2 13.7
vertex -31.8 24.3 13.7
vertex -19 14.7 14.9
endloop
endfacet
facet normal 0.53 0.75 0.38
outer loop
vertex -31.8 24.3 13.7
vertex -32.1 23.9 14.9
vertex -19 14.7 14.9
endloop
endfacet
facet normal 0.22 0.31 0.92
outer loop
vertex -19 14.7 14.9
vertex -32.1 23.9 14.9
vertex -19.7 13.8 15.4
endloop
endfacet
facet normal 0.22 0.31 0.92
outer loop
vertex -32.1 23.9 14.9
vertex -32.8 22.9 15.4
vertex -19.7 13.8 15.4
endloop
endfacet
facet normal -0.22 -0.31 0.92
outer loop
vertex -19.7 13.8 15.4
vertex -32.8 22.9 15.4
vertex -20.3 12.8 14.9
endloop
endfacet
facet normal -0.22 -0.31 0.92
outer loop
vertex -32.8 22.9 15.4
vertex -33.5 22 14.9
vertex -20.3 12.8 14.9
endloop
endfacet
facet normal -0.53 -0.75 0.38
outer loop
vertex -20.3 12.8 14.9
vertex -33.5 22 14.9
vertex -20.6 12.4 13.7
endloop
endfacet
facet normal -0.53 -0.75 0.38
outer loop
vertex -33.5 22 14.9
vertex -33.7 21.6 13.7
vertex -20.6 12.4 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -20.6 12.4 13.7
vertex -20.3 12.8 12.5
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -20.3 12.8 12.5
vertex -19.7 13.8 12
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -19.7 13.8 12
vertex -19 14.7 12.5
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -19 14.7 12.5
vertex -18.7 15.2 13.7
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -18.7 15.2 13.7
vertex -19 14.7 14.9
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -19 14.7 14.9
vertex -19.7 13.8 15.4
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -19.7 13.8 15.4
vertex -20.3 12.8 14.9
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -20.3 12.8 14.9
vertex -20.6 12.4 13.7
vertex -19.7 13.8 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -33.5 22 12.5
vertex -33.7 21.6 13.7
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -32.8 22.9 12
vertex -33.5 22 12.5
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -32.1 23.9 12.5
vertex -32.8 22.9 12
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -31.8 24.3 13.7
vertex -32.1 23.9 12.5
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -32.1 23.9 14.9
vertex -31.8 24.3 13.7
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -32.8 22.9 15.4
vertex -32.1 23.9 14.9
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -33.5 22 14.9
vertex -32.8 22.9 15.4
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -33.7 21.6 13.7
vertex -33.5 22 14.9
vertex -32.8 22.9 13.7
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.1 -16.4 1.4
vertex -4.1 -16.4 -10.6
vertex -2.1 -13.4 1.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.1 -16.4 -10.6
vertex -2.1 -13.4 -10.6
vertex -2.1 -13.4 1.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11.9 -6.6 1.4
vertex -11.9 -6.6 -10.6
vertex -14 -9.5 1.4
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -11.9 -6.6 -10.6
vertex -14 -9.5 -10.6
vertex -14 -9.5 1.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.9 -6.6 1.4
vertex -14 -9.5 1.4
vertex -2.1 -13.4 1.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14 -9.5 1.4
vertex -4.1 -16.4 1.4
vertex -2.1 -13.4 1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14 -9.5 -10.6
vertex -11.9 -6.6 -10.6
vertex -4.1 -16.4 -10.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.9 -6.6 -10.6
vertex -2.1 -13.4 -10.6
vertex -4.1 -16.4 -10.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -14 -9.5 1.4
vertex -14 -9.5 -10.6
vertex -4.1 -16.4 1.4
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -14 -9.5 -10.6
vertex -4.1 -16.4 -10.6
vertex -4.1 -16.4 1.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -2.1 -13.4 1.4
vertex -2.1 -13.4 -10.6
vertex -11.9 -6.6 1.4
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -2.1 -13.4 -10.6
vertex -11.9 -6.6 -10.6
vertex -11.9 -6.6 1.4
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.7 -16.5 1
vertex -4.7 -16.5 -10.2
vertex -4.4 -16.1 1
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -4.7 -16.5 -10.2
vertex -4.4 -16.1 -10.2
vertex -4.4 -16.1 1
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -13.6 -9.6 1
vertex -13.6 -9.6 -10.2
vertex -13.9 -10.1 1
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -13.6 -9.6 -10.2
vertex -13.9 -10.1 -10.2
vertex -13.9 -10.1 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.6 -9.6 1
vertex -13.9 -10.1 1
vertex -4.4 -16.1 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.9 -10.1 1
vertex -4.7 -16.5 1
vertex -4.4 -16.1 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.9 -10.1 -10.2
vertex -13.6 -9.6 -10.2
vertex -4.7 -16.5 -10.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.6 -9.6 -10.2
vertex -4.4 -16.1 -10.2
vertex -4.7 -16.5 -10.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.9 -10.1 1
vertex -13.9 -10.1 -10.2
vertex -4.7 -16.5 1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.9 -10.1 -10.2
vertex -4.7 -16.5 -10.2
vertex -4.7 -16.5 1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -4.4 -16.1 1
vertex -4.4 -16.1 -10.2
vertex -13.6 -9.6 1
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -4.4 -16.1 -10.2
vertex -13.6 -9.6 -10.2
vertex -13.6 -9.6 1
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex -9.8 -14 -8.3
vertex -9.1 -13 -8.3
vertex -7.7 -15.5 -7.2
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex -9.1 -13 -8.3
vertex -7 -14.5 -7.2
vertex -7.7 -15.5 -7.2
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex -7.7 -15.5 -7.2
vertex -7 -14.5 -7.2
vertex -6.8 -16.1 -4.6
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex -7 -14.5 -7.2
vertex -6.1 -15.1 -4.6
vertex -6.8 -16.1 -4.6
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex -6.8 -16.1 -4.6
vertex -6.1 -15.1 -4.6
vertex -7.7 -15.5 -2
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex -6.1 -15.1 -4.6
vertex -7 -14.5 -2
vertex -7.7 -15.5 -2
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex -7.7 -15.5 -2
vertex -7 -14.5 -2
vertex -9.8 -14 -0.9
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex -7 -14.5 -2
vertex -9.1 -13 -0.9
vertex -9.8 -14 -0.9
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex -9.8 -14 -0.9
vertex -9.1 -13 -0.9
vertex -11.9 -12.5 -2
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex -9.1 -13 -0.9
vertex -11.2 -11.5 -2
vertex -11.9 -12.5 -2
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex -11.9 -12.5 -2
vertex -11.2 -11.5 -2
vertex -12.8 -11.9 -4.6
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex -11.2 -11.5 -2
vertex -12.2 -10.9 -4.6
vertex -12.8 -11.9 -4.6
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -12.8 -11.9 -4.6
vertex -12.2 -10.9 -4.6
vertex -11.9 -12.5 -7.2
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -12.2 -10.9 -4.6
vertex -11.2 -11.5 -7.2
vertex -11.9 -12.5 -7.2
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex -11.9 -12.5 -7.2
vertex -11.2 -11.5 -7.2
vertex -9.8 -14 -8.3
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex -11.2 -11.5 -7.2
vertex -9.1 -13 -8.3
vertex -9.8 -14 -8.3
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9.8 -14 -8.3
vertex -7.7 -15.5 -7.2
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7.7 -15.5 -7.2
vertex -6.8 -16.1 -4.6
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.8 -16.1 -4.6
vertex -7.7 -15.5 -2
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -7.7 -15.5 -2
vertex -9.8 -14 -0.9
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9.8 -14 -0.9
vertex -11.9 -12.5 -2
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.9 -12.5 -2
vertex -12.8 -11.9 -4.6
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -12.8 -11.9 -4.6
vertex -11.9 -12.5 -7.2
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.9 -12.5 -7.2
vertex -9.8 -14 -8.3
vertex -9.8 -14 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7 -14.5 -7.2
vertex -9.1 -13 -8.3
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6.1 -15.1 -4.6
vertex -7 -14.5 -7.2
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7 -14.5 -2
vertex -6.1 -15.1 -4.6
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.1 -13 -0.9
vertex -7 -14.5 -2
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -11.2 -11.5 -2
vertex -9.1 -13 -0.9
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -12.2 -10.9 -4.6
vertex -11.2 -11.5 -2
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -11.2 -11.5 -7.2
vertex -12.2 -10.9 -4.6
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.1 -13 -8.3
vertex -11.2 -11.5 -7.2
vertex -9.1 -13 -4.6
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex -11.2 -16 -7.9
vertex -9.3 -13.4 -7.9
vertex -9.3 -17.3 -6.9
endloop
endfacet
facet normal 0.31 -0.22 -0.92
outer loop
vertex -9.3 -13.4 -7.9
vertex -7.5 -14.7 -6.9
vertex -9.3 -17.3 -6.9
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex -9.3 -17.3 -6.9
vertex -7.5 -14.7 -6.9
vertex -8.5 -17.9 -4.6
endloop
endfacet
facet normal 0.75 -0.53 -0.38
outer loop
vertex -7.5 -14.7 -6.9
vertex -6.6 -15.2 -4.6
vertex -8.5 -17.9 -4.6
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex -8.5 -17.9 -4.6
vertex -6.6 -15.2 -4.6
vertex -9.3 -17.3 -2.3
endloop
endfacet
facet normal 0.75 -0.53 0.38
outer loop
vertex -6.6 -15.2 -4.6
vertex -7.5 -14.7 -2.3
vertex -9.3 -17.3 -2.3
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex -9.3 -17.3 -2.3
vertex -7.5 -14.7 -2.3
vertex -11.2 -16 -1.3
endloop
endfacet
facet normal 0.31 -0.22 0.92
outer loop
vertex -7.5 -14.7 -2.3
vertex -9.3 -13.4 -1.3
vertex -11.2 -16 -1.3
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex -11.2 -16 -1.3
vertex -9.3 -13.4 -1.3
vertex -13.1 -14.7 -2.3
endloop
endfacet
facet normal -0.31 0.22 0.92
outer loop
vertex -9.3 -13.4 -1.3
vertex -11.2 -12 -2.3
vertex -13.1 -14.7 -2.3
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex -13.1 -14.7 -2.3
vertex -11.2 -12 -2.3
vertex -13.9 -14.1 -4.6
endloop
endfacet
facet normal -0.75 0.53 0.38
outer loop
vertex -11.2 -12 -2.3
vertex -12.1 -11.5 -4.6
vertex -13.9 -14.1 -4.6
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -13.9 -14.1 -4.6
vertex -12.1 -11.5 -4.6
vertex -13.1 -14.7 -6.9
endloop
endfacet
facet normal -0.75 0.53 -0.38
outer loop
vertex -12.1 -11.5 -4.6
vertex -11.2 -12 -6.9
vertex -13.1 -14.7 -6.9
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex -13.1 -14.7 -6.9
vertex -11.2 -12 -6.9
vertex -11.2 -16 -7.9
endloop
endfacet
facet normal -0.31 0.22 -0.92
outer loop
vertex -11.2 -12 -6.9
vertex -9.3 -13.4 -7.9
vertex -11.2 -16 -7.9
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.2 -16 -7.9
vertex -9.3 -17.3 -6.9
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9.3 -17.3 -6.9
vertex -8.5 -17.9 -4.6
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -8.5 -17.9 -4.6
vertex -9.3 -17.3 -2.3
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -9.3 -17.3 -2.3
vertex -11.2 -16 -1.3
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -11.2 -16 -1.3
vertex -13.1 -14.7 -2.3
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.1 -14.7 -2.3
vertex -13.9 -14.1 -4.6
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.9 -14.1 -4.6
vertex -13.1 -14.7 -6.9
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -13.1 -14.7 -6.9
vertex -11.2 -16 -7.9
vertex -11.2 -16 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7.5 -14.7 -6.9
vertex -9.3 -13.4 -7.9
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -6.6 -15.2 -4.6
vertex -7.5 -14.7 -6.9
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -7.5 -14.7 -2.3
vertex -6.6 -15.2 -4.6
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.3 -13.4 -1.3
vertex -7.5 -14.7 -2.3
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -11.2 -12 -2.3
vertex -9.3 -13.4 -1.3
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -12.1 -11.5 -4.6
vertex -11.2 -12 -2.3
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -11.2 -12 -6.9
vertex -12.1 -11.5 -4.6
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.3 -13.4 -7.9
vertex -11.2 -12 -6.9
vertex -9.3 -13.4 -4.6
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -9.7 -10.2 3.2
vertex -9.7 -10.2 1
vertex -9.3 -9.7 3.2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -9.7 -10.2 1
vertex -9.3 -9.7 1
vertex -9.3 -9.7 3.2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -10 -9.2 3.2
vertex -10 -9.2 1
vertex -10.3 -9.7 3.2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -10 -9.2 1
vertex -10.3 -9.7 1
vertex -10.3 -9.7 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10 -9.2 3.2
vertex -10.3 -9.7 3.2
vertex -9.3 -9.7 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.3 -9.7 3.2
vertex -9.7 -10.2 3.2
vertex -9.3 -9.7 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.3 -9.7 1
vertex -10 -9.2 1
vertex -9.7 -10.2 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10 -9.2 1
vertex -9.3 -9.7 1
vertex -9.7 -10.2 1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -10.3 -9.7 3.2
vertex -10.3 -9.7 1
vertex -9.7 -10.2 3.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -10.3 -9.7 1
vertex -9.7 -10.2 1
vertex -9.7 -10.2 3.2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.3 -9.7 3.2
vertex -9.3 -9.7 1
vertex -10 -9.2 3.2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -9.3 -9.7 1
vertex -10 -9.2 1
vertex -10 -9.2 3.2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -5.6 -13 3.2
vertex -5.6 -13 1
vertex -5.3 -12.6 3.2
endloop
endfacet
facet normal 0.82 -0.57 0
outer loop
vertex -5.6 -13 1
vertex -5.3 -12.6 1
vertex -5.3 -12.6 3.2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -5.9 -12.1 3.2
vertex -5.9 -12.1 1
vertex -6.3 -12.6 3.2
endloop
endfacet
facet normal -0.82 0.57 0
outer loop
vertex -5.9 -12.1 1
vertex -6.3 -12.6 1
vertex -6.3 -12.6 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.9 -12.1 3.2
vertex -6.3 -12.6 3.2
vertex -5.3 -12.6 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.3 -12.6 3.2
vertex -5.6 -13 3.2
vertex -5.3 -12.6 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.3 -12.6 1
vertex -5.9 -12.1 1
vertex -5.6 -13 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.9 -12.1 1
vertex -5.3 -12.6 1
vertex -5.6 -13 1
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.3 -12.6 3.2
vertex -6.3 -12.6 1
vertex -5.6 -13 3.2
endloop
endfacet
facet normal -0.57 -0.82 0
outer loop
vertex -6.3 -12.6 1
vertex -5.6 -13 1
vertex -5.6 -13 3.2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -5.3 -12.6 3.2
vertex -5.3 -12.6 1
vertex -5.9 -12.1 3.2
endloop
endfacet
facet normal 0.57 0.82 0
outer loop
vertex -5.3 -12.6 1
vertex -5.9 -12.1 1
vertex -5.9 -12.1 3.2
endloop
endfacet
facet normal 0.25 -0.87 -0.43
outer loop
vertex -8 -3.8 25.7
vertex -9.5 -5.4 28.3
vertex -8.8 -3.7 25.2
endloop
endfacet
facet normal 0.22 -0.87 -0.44
outer loop
vertex -9.5 -5.4 28.3
vertex -10.2 -5.3 27.7
vertex -8.8 -3.7 25.2
endloop
endfacet
facet normal -0.86 0.01 -0.5
outer loop
vertex -8.8 -3.7 25.2
vertex -10.2 -5.3 27.7
vertex -9 -3 25.7
endloop
endfacet
facet normal -0.85 -0.01 -0.52
outer loop
vertex -10.2 -5.3 27.7
vertex -10.5 -4.6 28.2
vertex -9 -3 25.7
endloop
endfacet
facet normal -0.25 0.87 0.43
outer loop
vertex -9 -3 25.7
vertex -10.5 -4.6 28.2
vertex -8.3 -3 26.2
endloop
endfacet
facet normal -0.22 0.87 0.45
outer loop
vertex -10.5 -4.6 28.2
vertex -9.9 -4.7 28.8
vertex -8.3 -3 26.2
endloop
endfacet
facet normal 0.86 -0.01 0.52
outer loop
vertex -8.3 -3 26.2
vertex -9.9 -4.7 28.8
vertex -8 -3.8 25.7
endloop
endfacet
facet normal 0.85 0.01 0.52
outer loop
vertex -9.9 -4.7 28.8
vertex -9.5 -5.4 28.3
vertex -8 -3.8 25.7
endloop
endfacet
facet normal 0.63 -0.27 -0.73
outer loop
vertex -9.5 -5.4 28.3
vertex -12 -7.4 26.9
vertex -10.2 -5.3 27.7
endloop
endfacet
facet normal 0.73 -0.41 -0.55
outer loop
vertex -12 -7.4 26.9
vertex -11.9 -6.6 26.5
vertex -10.2 -5.3 27.7
endloop
endfacet
facet normal 0.11 0.61 -0.79
outer loop
vertex -10.2 -5.3 27.7
vertex -11.9 -6.6 26.5
vertex -10.5 -4.6 28.2
endloop
endfacet
facet normal -0.1 0.68 -0.72
outer loop
vertex -11.9 -6.6 26.5
vertex -12.7 -6.3 26.9
vertex -10.5 -4.6 28.2
endloop
endfacet
facet normal -0.64 0.23 0.74
outer loop
vertex -10.5 -4.6 28.2
vertex -12.7 -6.3 26.9
vertex -9.9 -4.7 28.8
endloop
endfacet
facet normal -0.67 0.44 0.6
outer loop
vertex -12.7 -6.3 26.9
vertex -12.8 -7.1 27.4
vertex -9.9 -4.7 28.8
endloop
endfacet
facet normal 0.03 -0.56 0.83
outer loop
vertex -9.9 -4.7 28.8
vertex -12.8 -7.1 27.4
vertex -9.5 -5.4 28.3
endloop
endfacet
facet normal 0.12 -0.67 0.74
outer loop
vertex -12.8 -7.1 27.4
vertex -12 -7.4 26.9
vertex -9.5 -5.4 28.3
endloop
endfacet
facet normal 0.85 -0.34 -0.41
outer loop
vertex -12 -7.4 26.9
vertex -13.7 -8.6 24.3
vertex -11.9 -6.6 26.5
endloop
endfacet
facet normal 0.85 -0.34 -0.41
outer loop
vertex -13.7 -8.6 24.3
vertex -13.6 -7.8 23.9
vertex -11.9 -6.6 26.5
endloop
endfacet
facet normal 0.12 0.87 -0.48
outer loop
vertex -11.9 -6.6 26.5
vertex -13.6 -7.8 23.9
vertex -12.7 -6.3 26.9
endloop
endfacet
facet normal 0.12 0.87 -0.48
outer loop
vertex -13.6 -7.8 23.9
vertex -14.4 -7.5 24.2
vertex -12.7 -6.3 26.9
endloop
endfacet
facet normal -0.85 0.34 0.41
outer loop
vertex -12.7 -6.3 26.9
vertex -14.4 -7.5 24.2
vertex -12.8 -7.1 27.4
endloop
endfacet
facet normal -0.85 0.34 0.41
outer loop
vertex -14.4 -7.5 24.2
vertex -14.6 -8.2 24.6
vertex -12.8 -7.1 27.4
endloop
endfacet
facet normal -0.12 -0.87 0.48
outer loop
vertex -12.8 -7.1 27.4
vertex -14.6 -8.2 24.6
vertex -12 -7.4 26.9
endloop
endfacet
facet normal -0.12 -0.87 0.48
outer loop
vertex -14.6 -8.2 24.6
vertex -13.7 -8.6 24.3
vertex -12 -7.4 26.9
endloop
endfacet
facet normal 0.91 -0.29 -0.31
outer loop
vertex -13.7 -8.6 24.3
vertex -15 -9.6 21.3
vertex -13.6 -7.8 23.9
endloop
endfacet
facet normal 0.91 -0.29 -0.31
outer loop
vertex -15 -9.6 21.3
vertex -14.9 -8.7 21
vertex -13.6 -7.8 23.9
endloop
endfacet
facet normal 0.17 0.91 -0.39
outer loop
vertex -13.6 -7.8 23.9
vertex -14.9 -8.7 21
vertex -14.4 -7.5 24.2
endloop
endfacet
facet normal 0.17 0.91 -0.39
outer loop
vertex -14.9 -8.7 21
vertex -15.7 -8.5 21.2
vertex -14.4 -7.5 24.2
endloop
endfacet
facet normal -0.91 0.29 0.31
outer loop
vertex -14.4 -7.5 24.2
vertex -15.7 -8.5 21.2
vertex -14.6 -8.2 24.6
endloop
endfacet
facet normal -0.91 0.29 0.31
outer loop
vertex -15.7 -8.5 21.2
vertex -15.9 -9.3 21.6
vertex -14.6 -8.2 24.6
endloop
endfacet
facet normal -0.17 -0.91 0.39
outer loop
vertex -14.6 -8.2 24.6
vertex -15.9 -9.3 21.6
vertex -13.7 -8.6 24.3
endloop
endfacet
facet normal -0.17 -0.91 0.39
outer loop
vertex -15.9 -9.3 21.6
vertex -15 -9.6 21.3
vertex -13.7 -8.6 24.3
endloop
endfacet
facet normal 0.97 -0.22 -0.11
outer loop
vertex -15 -9.6 21.3
vertex -15.7 -10.5 18.2
vertex -14.9 -8.7 21
endloop
endfacet
facet normal 0.97 -0.24 -0.11
outer loop
vertex -15.7 -10.5 18.2
vertex -15.4 -9.6 18
vertex -14.9 -8.7 21
endloop
endfacet
facet normal 0.2 0.93 -0.29
outer loop
vertex -14.9 -8.7 21
vertex -15.4 -9.6 18
vertex -15.7 -8.5 21.2
endloop
endfacet
facet normal 0.2 0.93 -0.29
outer loop
vertex -15.4 -9.6 18
vertex -16.4 -9.4 17.9
vertex -15.7 -8.5 21.2
endloop
endfacet
facet normal -0.97 0.22 0.11
outer loop
vertex -15.7 -8.5 21.2
vertex -16.4 -9.4 17.9
vertex -15.9 -9.3 21.6
endloop
endfacet
facet normal -0.97 0.24 0.11
outer loop
vertex -16.4 -9.4 17.9
vertex -16.5 -10.3 18.1
vertex -15.9 -9.3 21.6
endloop
endfacet
facet normal -0.2 -0.93 0.29
outer loop
vertex -15.9 -9.3 21.6
vertex -16.5 -10.3 18.1
vertex -15 -9.6 21.3
endloop
endfacet
facet normal -0.2 -0.93 0.29
outer loop
vertex -16.5 -10.3 18.1
vertex -15.7 -10.5 18.2
vertex -15 -9.6 21.3
endloop
endfacet
facet normal 0.97 -0.19 0.09
outer loop
vertex -15.7 -10.5 18.2
vertex -15.5 -11.1 14.8
vertex -15.4 -9.6 18
endloop
endfacet
facet normal 0.97 -0.19 0.09
outer loop
vertex -15.5 -11.1 14.8
vertex -15.3 -10.2 14.7
vertex -15.4 -9.6 18
endloop
endfacet
facet normal 0.21 0.96 -0.16
outer loop
vertex -15.4 -9.6 18
vertex -15.3 -10.2 14.7
vertex -16.4 -9.4 17.9
endloop
endfacet
facet normal 0.21 0.96 -0.16
outer loop
vertex -15.3 -10.2 14.7
vertex -16.2 -10 14.6
vertex -16.4 -9.4 17.9
endloop
endfacet
facet normal -0.97 0.19 -0.09
outer loop
vertex -16.4 -9.4 17.9
vertex -16.2 -10 14.6
vertex -16.5 -10.3 18.1
endloop
endfacet
facet normal -0.97 0.19 -0.09
outer loop
vertex -16.2 -10 14.6
vertex -16.3 -10.9 14.7
vertex -16.5 -10.3 18.1
endloop
endfacet
facet normal -0.21 -0.96 0.16
outer loop
vertex -16.5 -10.3 18.1
vertex -16.3 -10.9 14.7
vertex -15.7 -10.5 18.2
endloop
endfacet
facet normal -0.21 -0.96 0.16
outer loop
vertex -16.3 -10.9 14.7
vertex -15.5 -11.1 14.8
vertex -15.7 -10.5 18.2
endloop
endfacet
facet normal 0.96 -0.17 0.2
outer loop
vertex -15.5 -11.1 14.8
vertex -14.9 -11.5 11.5
vertex -15.3 -10.2 14.7
endloop
endfacet
facet normal 0.96 -0.17 0.2
outer loop
vertex -14.9 -11.5 11.5
vertex -14.7 -10.6 11.5
vertex -15.3 -10.2 14.7
endloop
endfacet
facet normal 0.19 0.97 -0.08
outer loop
vertex -15.3 -10.2 14.7
vertex -14.7 -10.6 11.5
vertex -16.2 -10 14.6
endloop
endfacet
facet normal 0.19 0.97 -0.08
outer loop
vertex -14.7 -10.6 11.5
vertex -15.6 -10.4 11.2
vertex -16.2 -10 14.6
endloop
endfacet
facet normal -0.96 0.17 -0.2
outer loop
vertex -16.2 -10 14.6
vertex -15.6 -10.4 11.2
vertex -16.3 -10.9 14.7
endloop
endfacet
facet normal -0.96 0.17 -0.2
outer loop
vertex -15.6 -10.4 11.2
vertex -15.7 -11.3 11.3
vertex -16.3 -10.9 14.7
endloop
endfacet
facet normal -0.19 -0.97 0.08
outer loop
vertex -16.3 -10.9 14.7
vertex -15.7 -11.3 11.3
vertex -15.5 -11.1 14.8
endloop
endfacet
facet normal -0.19 -0.97 0.08
outer loop
vertex -15.7 -11.3 11.3
vertex -14.9 -11.5 11.5
vertex -15.5 -11.1 14.8
endloop
endfacet
facet normal 0.93 -0.17 0.31
outer loop
vertex -14.9 -11.5 11.5
vertex -13.8 -11.7 8.2
vertex -14.7 -10.6 11.5
endloop
endfacet
facet normal 0.93 -0.17 0.31
outer loop
vertex -13.8 -11.7 8.2
vertex -13.7 -10.7 8.3
vertex -14.7 -10.6 11.5
endloop
endfacet
facet normal 0.18 0.99 0.01
outer loop
vertex -14.7 -10.6 11.5
vertex -13.7 -10.7 8.3
vertex -15.6 -10.4 11.2
endloop
endfacet
facet normal 0.18 0.99 0.01
outer loop
vertex -13.7 -10.7 8.3
vertex -14.5 -10.6 8
vertex -15.6 -10.4 11.2
endloop
endfacet
facet normal -0.93 0.17 -0.31
outer loop
vertex -15.6 -10.4 11.2
vertex -14.5 -10.6 8
vertex -15.7 -11.3 11.3
endloop
endfacet
facet normal -0.93 0.17 -0.31
outer loop
vertex -14.5 -10.6 8
vertex -14.6 -11.5 7.9
vertex -15.7 -11.3 11.3
endloop
endfacet
facet normal -0.18 -0.99 -0.01
outer loop
vertex -15.7 -11.3 11.3
vertex -14.6 -11.5 7.9
vertex -14.9 -11.5 11.5
endloop
endfacet
facet normal -0.18 -0.99 -0.01
outer loop
vertex -14.6 -11.5 7.9
vertex -13.8 -11.7 8.2
vertex -14.9 -11.5 11.5
endloop
endfacet
facet normal 0.83 -0.17 0.52
outer loop
vertex -13.8 -11.7 8.2
vertex -12 -11.2 5.4
vertex -13.7 -10.7 8.3
endloop
endfacet
facet normal 0.83 -0.17 0.52
outer loop
vertex -12 -11.2 5.4
vertex -12 -10.4 5.7
vertex -13.7 -10.7 8.3
endloop
endfacet
facet normal 0.09 0.97 0.2
outer loop
vertex -13.7 -10.7 8.3
vertex -12 -10.4 5.7
vertex -14.5 -10.6 8
endloop
endfacet
facet normal 0.09 0.97 0.2
outer loop
vertex -12 -10.4 5.7
vertex -12.6 -10.2 5.1
vertex -14.5 -10.6 8
endloop
endfacet
facet normal -0.83 0.17 -0.52
outer loop
vertex -14.5 -10.6 8
vertex -12.6 -10.2 5.1
vertex -14.6 -11.5 7.9
endloop
endfacet
facet normal -0.83 0.17 -0.52
outer loop
vertex -12.6 -10.2 5.1
vertex -12.6 -11.1 4.9
vertex -14.6 -11.5 7.9
endloop
endfacet
facet normal -0.09 -0.97 -0.2
outer loop
vertex -14.6 -11.5 7.9
vertex -12.6 -11.1 4.9
vertex -13.8 -11.7 8.2
endloop
endfacet
facet normal -0.09 -0.98 -0.2
outer loop
vertex -12.6 -11.1 4.9
vertex -12 -11.2 5.4
vertex -13.8 -11.7 8.2
endloop
endfacet
facet normal 0.75 -0.2 0.63
outer loop
vertex -12 -11.2 5.4
vertex -9.7 -10.5 3
vertex -12 -10.4 5.7
endloop
endfacet
facet normal 0.75 -0.2 0.63
outer loop
vertex -9.7 -10.5 3
vertex -9.7 -9.7 3.2
vertex -12 -10.4 5.7
endloop
endfacet
facet normal 0.02 0.97 0.28
outer loop
vertex -12 -10.4 5.7
vertex -9.7 -9.7 3.2
vertex -12.6 -10.2 5.1
endloop
endfacet
facet normal 0.02 0.96 0.28
outer loop
vertex -9.7 -9.7 3.2
vertex -10.5 -9.5 2.6
vertex -12.6 -10.2 5.1
endloop
endfacet
facet normal -0.75 0.2 -0.63
outer loop
vertex -12.6 -10.2 5.1
vertex -10.5 -9.5 2.6
vertex -12.6 -11.1 4.9
endloop
endfacet
facet normal -0.75 0.2 -0.63
outer loop
vertex -10.5 -9.5 2.6
vertex -10.4 -10.4 2.4
vertex -12.6 -11.1 4.9
endloop
endfacet
facet normal -0.02 -0.97 -0.28
outer loop
vertex -12.6 -11.1 4.9
vertex -10.4 -10.4 2.4
vertex -12 -11.2 5.4
endloop
endfacet
facet normal -0.02 -0.96 -0.28
outer loop
vertex -10.4 -10.4 2.4
vertex -9.7 -10.5 3
vertex -12 -11.2 5.4
endloop
endfacet
facet normal 0.23 -0.88 -0.4
outer loop
vertex 0.8 8.7 25.7
vertex -0.4 6.6 30
vertex -0.2 8.7 25.5
endloop
endfacet
facet normal 0.18 -0.89 -0.4
outer loop
vertex -0.4 6.6 30
vertex -1.2 6.6 29.6
vertex -0.2 8.7 25.5
endloop
endfacet
facet normal -0.95 -0.12 -0.3
outer loop
vertex -0.2 8.7 25.5
vertex -1.2 6.6 29.6
vertex -0.3 9.5 25.7
endloop
endfacet
facet normal -0.92 -0.17 -0.34
outer loop
vertex -1.2 6.6 29.6
vertex -1.6 7 30.4
vertex -0.3 9.5 25.7
endloop
endfacet
facet normal -0.24 0.88 0.42
outer loop
vertex -0.3 9.5 25.7
vertex -1.6 7 30.4
vertex 0.5 9.6 25.9
endloop
endfacet
facet normal -0.19 0.88 0.44
outer loop
vertex -1.6 7 30.4
vertex -0.7 7 30.8
vertex 0.5 9.6 25.9
endloop
endfacet
facet normal 0.95 0.12 0.31
outer loop
vertex 0.5 9.6 25.9
vertex -0.7 7 30.8
vertex 0.8 8.7 25.7
endloop
endfacet
facet normal 0.93 0.18 0.33
outer loop
vertex -0.7 7 30.8
vertex -0.4 6.6 30
vertex 0.8 8.7 25.7
endloop
endfacet
facet normal 0.4 -0.2 -0.89
outer loop
vertex -0.4 6.6 30
vertex -1.1 1.2 30.8
vertex -1.2 6.6 29.6
endloop
endfacet
facet normal 0.41 -0.19 -0.89
outer loop
vertex -1.1 1.2 30.8
vertex -2 1.4 30.4
vertex -1.2 6.6 29.6
endloop
endfacet
facet normal -0.9 0.06 -0.44
outer loop
vertex -1.2 6.6 29.6
vertex -2 1.4 30.4
vertex -1.6 7 30.4
endloop
endfacet
facet normal -0.9 0.06 -0.43
outer loop
vertex -2 1.4 30.4
vertex -2.3 1.4 31.3
vertex -1.6 7 30.4
endloop
endfacet
facet normal -0.41 0.2 0.89
outer loop
vertex -1.6 7 30.4
vertex -2.3 1.4 31.3
vertex -0.7 7 30.8
endloop
endfacet
facet normal -0.41 0.2 0.89
outer loop
vertex -2.3 1.4 31.3
vertex -1.5 1.3 31.7
vertex -0.7 7 30.8
endloop
endfacet
facet normal 0.9 -0.06 0.44
outer loop
vertex -0.7 7 30.8
vertex -1.5 1.3 31.7
vertex -0.4 6.6 30
endloop
endfacet
facet normal 0.9 -0.06 0.43
outer loop
vertex -1.5 1.3 31.7
vertex -1.1 1.2 30.8
vertex -0.4 6.6 30
endloop
endfacet
facet normal 0.43 0.03 -0.9
outer loop
vertex -1.1 1.2 30.8
vertex -1.5 -4.2 30.5
vertex -2 1.4 30.4
endloop
endfacet
facet normal 0.43 0.03 -0.9
outer loop
vertex -1.5 -4.2 30.5
vertex -2.3 -4.1 30.1
vertex -2 1.4 30.4
endloop
endfacet
facet normal -0.9 0.09 -0.43
outer loop
vertex -2 1.4 30.4
vertex -2.3 -4.1 30.1
vertex -2.3 1.4 31.3
endloop
endfacet
facet normal -0.9 0.09 -0.43
outer loop
vertex -2.3 -4.1 30.1
vertex -2.7 -4.2 30.9
vertex -2.3 1.4 31.3
endloop
endfacet
facet normal -0.43 -0.03 0.9
outer loop
vertex -2.3 1.4 31.3
vertex -2.7 -4.2 30.9
vertex -1.5 1.3 31.7
endloop
endfacet
facet normal -0.43 -0.03 0.9
outer loop
vertex -2.7 -4.2 30.9
vertex -1.9 -4.3 31.3
vertex -1.5 1.3 31.7
endloop
endfacet
facet normal 0.9 -0.09 0.43
outer loop
vertex -1.5 1.3 31.7
vertex -1.9 -4.3 31.3
vertex -1.1 1.2 30.8
endloop
endfacet
facet normal 0.9 -0.09 0.43
outer loop
vertex -1.9 -4.3 31.3
vertex -1.5 -4.2 30.5
vertex -1.1 1.2 30.8
endloop
endfacet
facet normal 0.44 0.17 -0.88
outer loop
vertex -1.5 -4.2 30.5
vertex -1.5 -9.7 29.4
vertex -2.3 -4.1 30.1
endloop
endfacet
facet normal 0.44 0.17 -0.88
outer loop
vertex -1.5 -9.7 29.4
vertex -2.4 -9.5 29
vertex -2.3 -4.1 30.1
endloop
endfacet
facet normal -0.9 0.09 -0.43
outer loop
vertex -2.3 -4.1 30.1
vertex -2.4 -9.5 29
vertex -2.7 -4.2 30.9
endloop
endfacet
facet normal -0.9 0.09 -0.43
outer loop
vertex -2.4 -9.5 29
vertex -2.8 -9.8 29.8
vertex -2.7 -4.2 30.9
endloop
endfacet
facet normal -0.44 -0.17 0.88
outer loop
vertex -2.7 -4.2 30.9
vertex -2.8 -9.8 29.8
vertex -1.9 -4.3 31.3
endloop
endfacet
facet normal -0.44 -0.17 0.88
outer loop
vertex -2.8 -9.8 29.8
vertex -1.9 -9.9 30.2
vertex -1.9 -4.3 31.3
endloop
endfacet
facet normal 0.9 -0.09 0.43
outer loop
vertex -1.9 -4.3 31.3
vertex -1.9 -9.9 30.2
vertex -1.5 -4.2 30.5
endloop
endfacet
facet normal 0.9 -0.09 0.43
outer loop
vertex -1.9 -9.9 30.2
vertex -1.5 -9.7 29.4
vertex -1.5 -4.2 30.5
endloop
endfacet
facet normal 0.44 0.39 -0.81
outer loop
vertex -1.5 -9.7 29.4
vertex -1.7 -14.6 27
vertex -2.4 -9.5 29
endloop
endfacet
facet normal 0.43 0.38 -0.82
outer loop
vertex -1.7 -14.6 27
vertex -2.5 -14.2 26.7
vertex -2.4 -9.5 29
endloop
endfacet
facet normal -0.89 0.22 -0.39
outer loop
vertex -2.4 -9.5 29
vertex -2.5 -14.2 26.7
vertex -2.8 -9.8 29.8
endloop
endfacet
facet normal -0.89 0.23 -0.4
outer loop
vertex -2.5 -14.2 26.7
vertex -2.9 -14.8 27.3
vertex -2.8 -9.8 29.8
endloop
endfacet
facet normal -0.43 -0.39 0.81
outer loop
vertex -2.8 -9.8 29.8
vertex -2.9 -14.8 27.3
vertex -1.9 -9.9 30.2
endloop
endfacet
facet normal -0.43 -0.39 0.81
outer loop
vertex -2.9 -14.8 27.3
vertex -2.1 -15.1 27.6
vertex -1.9 -9.9 30.2
endloop
endfacet
facet normal 0.89 -0.22 0.39
outer loop
vertex -1.9 -9.9 30.2
vertex -2.1 -15.1 27.6
vertex -1.5 -9.7 29.4
endloop
endfacet
facet normal 0.89 -0.23 0.4
outer loop
vertex -2.1 -15.1 27.6
vertex -1.7 -14.6 27
vertex -1.5 -9.7 29.4
endloop
endfacet
facet normal 0.46 0.73 -0.51
outer loop
vertex -1.7 -14.6 27
vertex -2.3 -17.4 22.4
vertex -2.5 -14.2 26.7
endloop
endfacet
facet normal 0.47 0.72 -0.5
outer loop
vertex -2.3 -17.4 22.4
vertex -3.1 -17 22.3
vertex -2.5 -14.2 26.7
endloop
endfacet
facet normal -0.86 0.48 -0.18
outer loop
vertex -2.5 -14.2 26.7
vertex -3.1 -17 22.3
vertex -2.9 -14.8 27.3
endloop
endfacet
facet normal -0.87 0.46 -0.18
outer loop
vertex -3.1 -17 22.3
vertex -3.6 -17.6 22.6
vertex -2.9 -14.8 27.3
endloop
endfacet
facet normal -0.46 -0.73 0.51
outer loop
vertex -2.9 -14.8 27.3
vertex -3.6 -17.6 22.6
vertex -2.1 -15.1 27.6
endloop
endfacet
facet normal -0.47 -0.72 0.51
outer loop
vertex -3.6 -17.6 22.6
vertex -2.7 -18.1 22.7
vertex -2.1 -15.1 27.6
endloop
endfacet
facet normal 0.87 -0.47 0.18
outer loop
vertex -2.1 -15.1 27.6
vertex -2.7 -18.1 22.7
vertex -1.7 -14.6 27
endloop
endfacet
facet normal 0.87 -0.46 0.18
outer loop
vertex -2.7 -18.1 22.7
vertex -2.3 -17.4 22.4
vertex -1.7 -14.6 27
endloop
endfacet
facet normal 0.51 0.82 -0.27
outer loop
vertex -2.3 -17.4 22.4
vertex -3 -18.8 17
vertex -3.1 -17 22.3
endloop
endfacet
facet normal 0.51 0.82 -0.27
outer loop
vertex -3 -18.8 17
vertex -3.7 -18.3 17.1
vertex -3.1 -17 22.3
endloop
endfacet
facet normal -0.85 0.53 -0.02
outer loop
vertex -3.1 -17 22.3
vertex -3.7 -18.3 17.1
vertex -3.6 -17.6 22.6
endloop
endfacet
facet normal -0.85 0.53 -0.02
outer loop
vertex -3.7 -18.3 17.1
vertex -4.3 -19 17.2
vertex -3.6 -17.6 22.6
endloop
endfacet
facet normal -0.51 -0.82 0.27
outer loop
vertex -3.6 -17.6 22.6
vertex -4.3 -19 17.2
vertex -2.7 -18.1 22.7
endloop
endfacet
facet normal -0.51 -0.82 0.27
outer loop
vertex -4.3 -19 17.2
vertex -3.5 -19.5 17.2
vertex -2.7 -18.1 22.7
endloop
endfacet
facet normal 0.85 -0.53 0.02
outer loop
vertex -2.7 -18.1 22.7
vertex -3.5 -19.5 17.2
vertex -2.3 -17.4 22.4
endloop
endfacet
facet normal 0.85 -0.53 0.02
outer loop
vertex -3.5 -19.5 17.2
vertex -3 -18.8 17
vertex -2.3 -17.4 22.4
endloop
endfacet
facet normal 0.53 0.85 -0.08
outer loop
vertex -3 -18.8 17
vertex -3.9 -18.8 11.6
vertex -3.7 -18.3 17.1
endloop
endfacet
facet normal 0.53 0.85 -0.08
outer loop
vertex -3.9 -18.8 11.6
vertex -4.6 -18.3 11.8
vertex -3.7 -18.3 17.1
endloop
endfacet
facet normal -0.83 0.54 0.13
outer loop
vertex -3.7 -18.3 17.1
vertex -4.6 -18.3 11.8
vertex -4.3 -19 17.2
endloop
endfacet
facet normal -0.82 0.55 0.13
outer loop
vertex -4.6 -18.3 11.8
vertex -5.1 -19 11.7
vertex -4.3 -19 17.2
endloop
endfacet
facet normal -0.53 -0.85 0.08
outer loop
vertex -4.3 -19 17.2
vertex -5.1 -19 11.7
vertex -3.5 -19.5 17.2
endloop
endfacet
facet normal -0.53 -0.85 0.08
outer loop
vertex -5.1 -19 11.7
vertex -4.4 -19.5 11.5
vertex -3.5 -19.5 17.2
endloop
endfacet
facet normal 0.83 -0.54 -0.13
outer loop
vertex -3.5 -19.5 17.2
vertex -4.4 -19.5 11.5
vertex -3 -18.8 17
endloop
endfacet
facet normal 0.82 -0.55 -0.13
outer loop
vertex -4.4 -19.5 11.5
vertex -3.9 -18.8 11.6
vertex -3 -18.8 17
endloop
endfacet
facet normal 0.58 0.79 0.19
outer loop
vertex -3.9 -18.8 11.6
vertex -4.8 -16.8 6.5
vertex -4.6 -18.3 11.8
endloop
endfacet
facet normal 0.58 0.79 0.19
outer loop
vertex -4.8 -16.8 6.5
vertex -5.5 -16.4 6.8
vertex -4.6 -18.3 11.8
endloop
endfacet
facet normal -0.79 0.51 0.34
outer loop
vertex -4.6 -18.3 11.8
vertex -5.5 -16.4 6.8
vertex -5.1 -19 11.7
endloop
endfacet
facet normal -0.79 0.51 0.34
outer loop
vertex -5.5 -16.4 6.8
vertex -6 -17 6.6
vertex -5.1 -19 11.7
endloop
endfacet
facet normal -0.58 -0.79 -0.19
outer loop
vertex -5.1 -19 11.7
vertex -6 -17 6.6
vertex -4.4 -19.5 11.5
endloop
endfacet
facet normal -0.58 -0.79 -0.19
outer loop
vertex -6 -17 6.6
vertex -5.4 -17.5 6.2
vertex -4.4 -19.5 11.5
endloop
endfacet
facet normal 0.79 -0.51 -0.34
outer loop
vertex -4.4 -19.5 11.5
vertex -5.4 -17.5 6.2
vertex -3.9 -18.8 11.6
endloop
endfacet
facet normal 0.79 -0.51 -0.34
outer loop
vertex -5.4 -17.5 6.2
vertex -4.8 -16.8 6.5
vertex -3.9 -18.8 11.6
endloop
endfacet
facet normal 0.62 0.58 0.53
outer loop
vertex -4.8 -16.8 6.5
vertex -5.3 -12.9 2.8
vertex -5.5 -16.4 6.8
endloop
endfacet
facet normal 0.64 0.57 0.52
outer loop
vertex -5.3 -12.9 2.8
vertex -6.1 -12.5 3.3
vertex -5.5 -16.4 6.8
endloop
endfacet
facet normal -0.75 0.39 0.54
outer loop
vertex -5.5 -16.4 6.8
vertex -6.1 -12.5 3.3
vertex -6 -17 6.6
endloop
endfacet
facet normal -0.76 0.38 0.52
outer loop
vertex -6.1 -12.5 3.3
vertex -6.6 -12.9 2.8
vertex -6 -17 6.6
endloop
endfacet
facet normal -0.62 -0.58 -0.53
outer loop
vertex -6 -17 6.6
vertex -6.6 -12.9 2.8
vertex -5.4 -17.5 6.2
endloop
endfacet
facet normal -0.64 -0.57 -0.52
outer loop
vertex -6.6 -12.9 2.8
vertex -5.9 -13.3 2.3
vertex -5.4 -17.5 6.2
endloop
endfacet
facet normal 0.75 -0.39 -0.53
outer loop
vertex -5.4 -17.5 6.2
vertex -5.9 -13.3 2.3
vertex -4.8 -16.8 6.5
endloop
endfacet
facet normal 0.76 -0.38 -0.52
outer loop
vertex -5.9 -13.3 2.3
vertex -5.3 -12.9 2.8
vertex -4.8 -16.8 6.5
endloop
endfacet
facet normal 0.08 -1 0.07
outer loop
vertex -6 -5.2 25.5
vertex -1.9 -4.6 29.2
vertex -6.8 -5.3 26
endloop
endfacet
facet normal 0.1 -0.99 0.04
outer loop
vertex -1.9 -4.6 29.2
vertex -2.1 -4.6 30.1
vertex -6.8 -5.3 26
endloop
endfacet
facet normal -0.66 0.03 0.75
outer loop
vertex -6.8 -5.3 26
vertex -2.1 -4.6 30.1
vertex -6.9 -4.3 25.9
endloop
endfacet
facet normal -0.66 0.06 0.75
outer loop
vertex -2.1 -4.6 30.1
vertex -2 -3.7 30.1
vertex -6.9 -4.3 25.9
endloop
endfacet
facet normal -0.08 1 -0.06
outer loop
vertex -6.9 -4.3 25.9
vertex -2 -3.7 30.1
vertex -6.1 -4.4 25.4
endloop
endfacet
facet normal -0.11 0.99 -0.04
outer loop
vertex -2 -3.7 30.1
vertex -1.8 -3.8 29.2
vertex -6.1 -4.4 25.4
endloop
endfacet
facet normal 0.66 -0.03 -0.75
outer loop
vertex -6.1 -4.4 25.4
vertex -1.8 -3.8 29.2
vertex -6 -5.2 25.5
endloop
endfacet
facet normal 0.66 -0.06 -0.74
outer loop
vertex -1.8 -3.8 29.2
vertex -1.9 -4.6 29.2
vertex -6 -5.2 25.5
endloop
endfacet
facet normal -0.08 -0.99 -0.01
outer loop
vertex -1.9 -4.6 29.2
vertex 4.5 -5.1 29.8
vertex -2.1 -4.6 30.1
endloop
endfacet
facet normal -0.08 -0.99 0
outer loop
vertex 4.5 -5.1 29.8
vertex 4.6 -5.2 30.7
vertex -2.1 -4.6 30.1
endloop
endfacet
facet normal -0.09 0 1
outer loop
vertex -2.1 -4.6 30.1
vertex 4.6 -5.2 30.7
vertex -2 -3.7 30.1
endloop
endfacet
facet normal -0.09 0 1
outer loop
vertex 4.6 -5.2 30.7
vertex 4.5 -4.2 30.7
vertex -2 -3.7 30.1
endloop
endfacet
facet normal 0.08 0.99 0.01
outer loop
vertex -2 -3.7 30.1
vertex 4.5 -4.2 30.7
vertex -1.8 -3.8 29.2
endloop
endfacet
facet normal 0.08 0.99 0
outer loop
vertex 4.5 -4.2 30.7
vertex 4.5 -4.2 29.8
vertex -1.8 -3.8 29.2
endloop
endfacet
facet normal 0.09 0 -1
outer loop
vertex -1.8 -3.8 29.2
vertex 4.5 -4.2 29.8
vertex -1.9 -4.6 29.2
endloop
endfacet
facet normal 0.09 0 -1
outer loop
vertex 4.5 -4.2 29.8
vertex 4.5 -5.1 29.8
vertex -1.9 -4.6 29.2
endloop
endfacet
facet normal 0.17 -0.98 -0.01
outer loop
vertex 4.5 -5.1 29.8
vertex 10.6 -4.2 28.2
vertex 4.6 -5.2 30.7
endloop
endfacet
facet normal 0.16 -0.99 -0.02
outer loop
vertex 10.6 -4.2 28.2
vertex 11 -4 29.1
vertex 4.6 -5.2 30.7
endloop
endfacet
facet normal 0.24 0 0.97
outer loop
vertex 4.6 -5.2 30.7
vertex 11 -4 29.1
vertex 4.5 -4.2 30.7
endloop
endfacet
facet normal 0.24 0 0.97
outer loop
vertex 11 -4 29.1
vertex 10.7 -3.1 29.1
vertex 4.5 -4.2 30.7
endloop
endfacet
facet normal -0.17 0.98 0.01
outer loop
vertex 4.5 -4.2 30.7
vertex 10.7 -3.1 29.1
vertex 4.5 -4.2 29.8
endloop
endfacet
facet normal -0.17 0.98 0.02
outer loop
vertex 10.7 -3.1 29.1
vertex 10.4 -3.3 28.3
vertex 4.5 -4.2 29.8
endloop
endfacet
facet normal -0.24 0 -0.97
outer loop
vertex 4.5 -4.2 29.8
vertex 10.4 -3.3 28.3
vertex 4.5 -5.1 29.8
endloop
endfacet
facet normal -0.24 0 -0.97
outer loop
vertex 10.4 -3.3 28.3
vertex 10.6 -4.2 28.2
vertex 4.5 -5.1 29.8
endloop
endfacet
facet normal 0.32 -0.94 -0.09
outer loop
vertex 10.6 -4.2 28.2
vertex 15.7 -2.1 24.9
vertex 11 -4 29.1
endloop
endfacet
facet normal 0.32 -0.94 -0.09
outer loop
vertex 15.7 -2.1 24.9
vertex 16.3 -2 25.6
vertex 11 -4 29.1
endloop
endfacet
facet normal 0.52 0.09 0.85
outer loop
vertex 11 -4 29.1
vertex 16.3 -2 25.6
vertex 10.7 -3.1 29.1
endloop
endfacet
facet normal 0.52 0.09 0.85
outer loop
vertex 16.3 -2 25.6
vertex 16 -1.1 25.7
vertex 10.7 -3.1 29.1
endloop
endfacet
facet normal -0.32 0.94 0.09
outer loop
vertex 10.7 -3.1 29.1
vertex 16 -1.1 25.7
vertex 10.4 -3.3 28.3
endloop
endfacet
facet normal -0.32 0.94 0.09
outer loop
vertex 16 -1.1 25.7
vertex 15.4 -1.2 25
vertex 10.4 -3.3 28.3
endloop
endfacet
facet normal -0.52 -0.09 -0.85
outer loop
vertex 10.4 -3.3 28.3
vertex 15.4 -1.2 25
vertex 10.6 -4.2 28.2
endloop
endfacet
facet normal -0.52 -0.09 -0.85
outer loop
vertex 15.4 -1.2 25
vertex 15.7 -2.1 24.9
vertex 10.6 -4.2 28.2
endloop
endfacet
facet normal 0.39 -0.91 -0.16
outer loop
vertex 15.7 -2.1 24.9
vertex 19 0.1 20
vertex 16.3 -2 25.6
endloop
endfacet
facet normal 0.39 -0.91 -0.16
outer loop
vertex 19 0.1 20
vertex 19.8 0.4 20.4
vertex 16.3 -2 25.6
endloop
endfacet
facet normal 0.77 0.21 0.61
outer loop
vertex 16.3 -2 25.6
vertex 19.8 0.4 20.4
vertex 16 -1.1 25.7
endloop
endfacet
facet normal 0.76 0.21 0.61
outer loop
vertex 19.8 0.4 20.4
vertex 19.4 1.2 20.6
vertex 16 -1.1 25.7
endloop
endfacet
facet normal -0.39 0.91 0.16
outer loop
vertex 16 -1.1 25.7
vertex 19.4 1.2 20.6
vertex 15.4 -1.2 25
endloop
endfacet
facet normal -0.39 0.91 0.16
outer loop
vertex 19.4 1.2 20.6
vertex 18.6 1 20.2
vertex 15.4 -1.2 25
endloop
endfacet
facet normal -0.77 -0.21 -0.61
outer loop
vertex 15.4 -1.2 25
vertex 18.6 1 20.2
vertex 15.7 -2.1 24.9
endloop
endfacet
facet normal -0.76 -0.21 -0.61
outer loop
vertex 18.6 1 20.2
vertex 19 0.1 20
vertex 15.7 -2.1 24.9
endloop
endfacet
facet normal 0.42 -0.88 -0.22
outer loop
vertex 19 0.1 20
vertex 20.8 2.5 14.2
vertex 19.8 0.4 20.4
endloop
endfacet
facet normal 0.42 -0.88 -0.22
outer loop
vertex 20.8 2.5 14.2
vertex 21.6 2.8 14.6
vertex 19.8 0.4 20.4
endloop
endfacet
facet normal 0.86 0.31 0.4
outer loop
vertex 19.8 0.4 20.4
vertex 21.6 2.8 14.6
vertex 19.4 1.2 20.6
endloop
endfacet
facet normal 0.86 0.31 0.4
outer loop
vertex 21.6 2.8 14.6
vertex 21.3 3.5 14.8
vertex 19.4 1.2 20.6
endloop
endfacet
facet normal -0.42 0.88 0.22
outer loop
vertex 19.4 1.2 20.6
vertex 21.3 3.5 14.8
vertex 18.6 1 20.2
endloop
endfacet
facet normal -0.42 0.88 0.22
outer loop
vertex 21.3 3.5 14.8
vertex 20.5 3.2 14.5
vertex 18.6 1 20.2
endloop
endfacet
facet normal -0.86 -0.31 -0.4
outer loop
vertex 18.6 1 20.2
vertex 20.5 3.2 14.5
vertex 19 0.1 20
endloop
endfacet
facet normal -0.86 -0.31 -0.4
outer loop
vertex 20.5 3.2 14.5
vertex 20.8 2.5 14.2
vertex 19 0.1 20
endloop
endfacet
facet normal 0.43 -0.87 -0.24
outer loop
vertex 20.8 2.5 14.2
vertex 21.8 4.6 8.2
vertex 21.6 2.8 14.6
endloop
endfacet
facet normal 0.42 -0.88 -0.24
outer loop
vertex 21.8 4.6 8.2
vertex 22.6 4.9 8.4
vertex 21.6 2.8 14.6
endloop
endfacet
facet normal 0.9 0.36 0.27
outer loop
vertex 21.6 2.8 14.6
vertex 22.6 4.9 8.4
vertex 21.3 3.5 14.8
endloop
endfacet
facet normal 0.9 0.36 0.27
outer loop
vertex 22.6 4.9 8.4
vertex 22.2 5.8 8.6
vertex 21.3 3.5 14.8
endloop
endfacet
facet normal -0.43 0.87 0.24
outer loop
vertex 21.3 3.5 14.8
vertex 22.2 5.8 8.6
vertex 20.5 3.2 14.5
endloop
endfacet
facet normal -0.42 0.88 0.24
outer loop
vertex 22.2 5.8 8.6
vertex 21.4 5.4 8.5
vertex 20.5 3.2 14.5
endloop
endfacet
facet normal -0.9 -0.36 -0.27
outer loop
vertex 20.5 3.2 14.5
vertex 21.4 5.4 8.5
vertex 20.8 2.5 14.2
endloop
endfacet
facet normal -0.9 -0.36 -0.27
outer loop
vertex 21.4 5.4 8.5
vertex 21.8 4.6 8.2
vertex 20.8 2.5 14.2
endloop
endfacet
facet normal 0.43 -0.87 -0.25
outer loop
vertex 21.8 4.6 8.2
vertex 21.8 6.4 2
vertex 22.6 4.9 8.4
endloop
endfacet
facet normal 0.43 -0.87 -0.25
outer loop
vertex 21.8 6.4 2
vertex 22.7 6.8 2.1
vertex 22.6 4.9 8.4
endloop
endfacet
facet normal 0.91 0.4 0.13
outer loop
vertex 22.6 4.9 8.4
vertex 22.7 6.8 2.1
vertex 22.2 5.8 8.6
endloop
endfacet
facet normal 0.91 0.4 0.13
outer loop
vertex 22.7 6.8 2.1
vertex 22.3 7.6 2.3
vertex 22.2 5.8 8.6
endloop
endfacet
facet normal -0.43 0.87 0.25
outer loop
vertex 22.2 5.8 8.6
vertex 22.3 7.6 2.3
vertex 21.4 5.4 8.5
endloop
endfacet
facet normal -0.43 0.87 0.25
outer loop
vertex 22.3 7.6 2.3
vertex 21.5 7.2 2.3
vertex 21.4 5.4 8.5
endloop
endfacet
facet normal -0.91 -0.4 -0.13
outer loop
vertex 21.4 5.4 8.5
vertex 21.5 7.2 2.3
vertex 21.8 4.6 8.2
endloop
endfacet
facet normal -0.91 -0.4 -0.13
outer loop
vertex 21.5 7.2 2.3
vertex 21.8 6.4 2
vertex 21.8 4.6 8.2
endloop
endfacet
facet normal 0.42 -0.87 -0.27
outer loop
vertex 21.8 6.4 2
vertex 20.9 7.8 -4.1
vertex 22.7 6.8 2.1
endloop
endfacet
facet normal 0.42 -0.87 -0.27
outer loop
vertex 20.9 7.8 -4.1
vertex 21.7 8.3 -4.3
vertex 22.7 6.8 2.1
endloop
endfacet
facet normal 0.9 0.45 -0.04
outer loop
vertex 22.7 6.8 2.1
vertex 21.7 8.3 -4.3
vertex 22.3 7.6 2.3
endloop
endfacet
facet normal 0.9 0.45 -0.04
outer loop
vertex 21.7 8.3 -4.3
vertex 21.3 9 -4
vertex 22.3 7.6 2.3
endloop
endfacet
facet normal -0.42 0.87 0.27
outer loop
vertex 22.3 7.6 2.3
vertex 21.3 9 -4
vertex 21.5 7.2 2.3
endloop
endfacet
facet normal -0.42 0.87 0.27
outer loop
vertex 21.3 9 -4
vertex 20.5 8.6 -3.8
vertex 21.5 7.2 2.3
endloop
endfacet
facet normal -0.9 -0.45 0.04
outer loop
vertex 21.5 7.2 2.3
vertex 20.5 8.6 -3.8
vertex 21.8 6.4 2
endloop
endfacet
facet normal -0.9 -0.45 0.04
outer loop
vertex 20.5 8.6 -3.8
vertex 20.9 7.8 -4.1
vertex 21.8 6.4 2
endloop
endfacet
facet normal 0.36 -0.83 -0.43
outer loop
vertex 20.9 7.8 -4.1
vertex 16.2 7 -6.4
vertex 21.7 8.3 -4.3
endloop
endfacet
facet normal 0.35 -0.86 -0.37
outer loop
vertex 16.2 7 -6.4
vertex 16.2 7.3 -7.2
vertex 21.7 8.3 -4.3
endloop
endfacet
facet normal 0.36 0.44 -0.82
outer loop
vertex 21.7 8.3 -4.3
vertex 16.2 7.3 -7.2
vertex 21.3 9 -4
endloop
endfacet
facet normal 0.35 0.48 -0.81
outer loop
vertex 16.2 7.3 -7.2
vertex 15.9 8.1 -6.8
vertex 21.3 9 -4
endloop
endfacet
facet normal -0.37 0.83 0.42
outer loop
vertex 21.3 9 -4
vertex 15.9 8.1 -6.8
vertex 20.5 8.6 -3.8
endloop
endfacet
facet normal -0.35 0.87 0.37
outer loop
vertex 15.9 8.1 -6.8
vertex 15.9 7.8 -6
vertex 20.5 8.6 -3.8
endloop
endfacet
facet normal -0.32 -0.44 0.84
outer loop
vertex 20.5 8.6 -3.8
vertex 15.9 7.8 -6
vertex 20.9 7.8 -4.1
endloop
endfacet
facet normal -0.31 -0.46 0.83
outer loop
vertex 15.9 7.8 -6
vertex 16.2 7 -6.4
vertex 20.9 7.8 -4.1
endloop
endfacet
facet normal 0.18 -0.96 0.21
outer loop
vertex -8 -3.7 25.6
vertex -4.8 -2 30.9
vertex -8.9 -3.8 26
endloop
endfacet
facet normal 0.21 -0.96 0.19
outer loop
vertex -4.8 -2 30.9
vertex -5.1 -1.9 31.7
vertex -8.9 -3.8 26
endloop
endfacet
facet normal -0.84 -0.03 0.55
outer loop
vertex -8.9 -3.8 26
vertex -5.1 -1.9 31.7
vertex -9 -3 25.8
endloop
endfacet
facet normal -0.84 -0.01 0.55
outer loop
vertex -5.1 -1.9 31.7
vertex -5.3 -1.1 31.6
vertex -9 -3 25.8
endloop
endfacet
facet normal -0.18 0.97 -0.2
outer loop
vertex -9 -3 25.8
vertex -5.3 -1.1 31.6
vertex -8.2 -2.8 25.4
endloop
endfacet
facet normal -0.21 0.96 -0.19
outer loop
vertex -5.3 -1.1 31.6
vertex -4.9 -1.1 30.7
vertex -8.2 -2.8 25.4
endloop
endfacet
facet normal 0.84 0.03 -0.54
outer loop
vertex -8.2 -2.8 25.4
vertex -4.9 -1.1 30.7
vertex -8 -3.7 25.6
endloop
endfacet
facet normal 0.85 0.01 -0.53
outer loop
vertex -4.9 -1.1 30.7
vertex -4.8 -2 30.9
vertex -8 -3.7 25.6
endloop
endfacet
facet normal 0.12 -0.98 0.14
outer loop
vertex -4.8 -2 30.9
vertex 2 -1 32.6
vertex -5.1 -1.9 31.7
endloop
endfacet
facet normal 0.12 -0.98 0.15
outer loop
vertex 2 -1 32.6
vertex 1.9 -0.8 33.5
vertex -5.1 -1.9 31.7
endloop
endfacet
facet normal -0.26 0.11 0.96
outer loop
vertex -5.1 -1.9 31.7
vertex 1.9 -0.8 33.5
vertex -5.3 -1.1 31.6
endloop
endfacet
facet normal -0.26 0.11 0.96
outer loop
vertex 1.9 -0.8 33.5
vertex 1.7 0 33.3
vertex -5.3 -1.1 31.6
endloop
endfacet
facet normal -0.12 0.98 -0.15
outer loop
vertex -5.3 -1.1 31.6
vertex 1.7 0 33.3
vertex -4.9 -1.1 30.7
endloop
endfacet
facet normal -0.11 0.98 -0.15
outer loop
vertex 1.7 0 33.3
vertex 1.8 0 32.4
vertex -4.9 -1.1 30.7
endloop
endfacet
facet normal 0.26 -0.11 -0.96
outer loop
vertex -4.9 -1.1 30.7
vertex 1.8 0 32.4
vertex -4.8 -2 30.9
endloop
endfacet
facet normal 0.26 -0.11 -0.96
outer loop
vertex 1.8 0 32.4
vertex 2 -1 32.6
vertex -4.8 -2 30.9
endloop
endfacet
facet normal 0.25 -0.95 0.16
outer loop
vertex 2 -1 32.6
vertex 8.8 0.8 31.9
vertex 1.9 -0.8 33.5
endloop
endfacet
facet normal 0.25 -0.95 0.16
outer loop
vertex 8.8 0.8 31.9
vertex 9 0.9 32.8
vertex 1.9 -0.8 33.5
endloop
endfacet
facet normal 0.06 0.17 0.98
outer loop
vertex 1.9 -0.8 33.5
vertex 9 0.9 32.8
vertex 1.7 0 33.3
endloop
endfacet
facet normal 0.06 0.17 0.98
outer loop
vertex 9 0.9 32.8
vertex 8.7 1.8 32.6
vertex 1.7 0 33.3
endloop
endfacet
facet normal -0.25 0.95 -0.16
outer loop
vertex 1.7 0 33.3
vertex 8.7 1.8 32.6
vertex 1.8 0 32.4
endloop
endfacet
facet normal -0.26 0.96 -0.16
outer loop
vertex 8.7 1.8 32.6
vertex 8.6 1.6 31.7
vertex 1.8 0 32.4
endloop
endfacet
facet normal -0.06 -0.17 -0.98
outer loop
vertex 1.8 0 32.4
vertex 8.6 1.6 31.7
vertex 2 -1 32.6
endloop
endfacet
facet normal -0.06 -0.17 -0.98
outer loop
vertex 8.6 1.6 31.7
vertex 8.8 0.8 31.9
vertex 2 -1 32.6
endloop
endfacet
facet normal 0.36 -0.92 0.13
outer loop
vertex 8.8 0.8 31.9
vertex 15.1 2.7 29.2
vertex 9 0.9 32.8
endloop
endfacet
facet normal 0.36 -0.92 0.14
outer loop
vertex 15.1 2.7 29.2
vertex 15.5 3 30
vertex 9 0.9 32.8
endloop
endfacet
facet normal 0.32 0.24 0.92
outer loop
vertex 9 0.9 32.8
vertex 15.5 3 30
vertex 8.7 1.8 32.6
endloop
endfacet
facet normal 0.32 0.24 0.92
outer loop
vertex 15.5 3 30
vertex 15.1 3.8 29.9
vertex 8.7 1.8 32.6
endloop
endfacet
facet normal -0.36 0.92 -0.13
outer loop
vertex 8.7 1.8 32.6
vertex 15.1 3.8 29.9
vertex 8.6 1.6 31.7
endloop
endfacet
facet normal -0.36 0.92 -0.14
outer loop
vertex 15.1 3.8 29.9
vertex 14.7 3.6 29.1
vertex 8.6 1.6 31.7
endloop
endfacet
facet normal -0.32 -0.24 -0.92
outer loop
vertex 8.6 1.6 31.7
vertex 14.7 3.6 29.1
vertex 8.8 0.8 31.9
endloop
endfacet
facet normal -0.32 -0.24 -0.92
outer loop
vertex 14.7 3.6 29.1
vertex 15.1 2.7 29.2
vertex 8.8 0.8 31.9
endloop
endfacet
facet normal 0.5 -0.87 0.03
outer loop
vertex 15.1 2.7 29.2
vertex 19 4.9 23.9
vertex 15.5 3 30
endloop
endfacet
facet normal 0.49 -0.87 0.03
outer loop
vertex 19 4.9 23.9
vertex 19.8 5.3 24.3
vertex 15.5 3 30
endloop
endfacet
facet normal 0.66 0.37 0.65
outer loop
vertex 15.5 3 30
vertex 19.8 5.3 24.3
vertex 15.1 3.8 29.9
endloop
endfacet
facet normal 0.66 0.38 0.65
outer loop
vertex 19.8 5.3 24.3
vertex 19.3 6.1 24.4
vertex 15.1 3.8 29.9
endloop
endfacet
facet normal -0.5 0.87 -0.03
outer loop
vertex 15.1 3.8 29.9
vertex 19.3 6.1 24.4
vertex 14.7 3.6 29.1
endloop
endfacet
facet normal -0.49 0.87 -0.03
outer loop
vertex 19.3 6.1 24.4
vertex 18.6 5.7 24
vertex 14.7 3.6 29.1
endloop
endfacet
facet normal -0.66 -0.37 -0.65
outer loop
vertex 14.7 3.6 29.1
vertex 18.6 5.7 24
vertex 15.1 2.7 29.2
endloop
endfacet
facet normal -0.66 -0.38 -0.65
outer loop
vertex 18.6 5.7 24
vertex 19 4.9 23.9
vertex 15.1 2.7 29.2
endloop
endfacet
facet normal 0.55 -0.84 -0.09
outer loop
vertex 19 4.9 23.9
vertex 21 6.9 17.3
vertex 19.8 5.3 24.3
endloop
endfacet
facet normal 0.55 -0.84 -0.09
outer loop
vertex 21 6.9 17.3
vertex 21.8 7.4 17.6
vertex 19.8 5.3 24.3
endloop
endfacet
facet normal 0.8 0.48 0.38
outer loop
vertex 19.8 5.3 24.3
vertex 21.8 7.4 17.6
vertex 19.3 6.1 24.4
endloop
endfacet
facet normal 0.8 0.48 0.37
outer loop
vertex 21.8 7.4 17.6
vertex 21.3 8.1 17.7
vertex 19.3 6.1 24.4
endloop
endfacet
facet normal -0.55 0.84 0.09
outer loop
vertex 19.3 6.1 24.4
vertex 21.3 8.1 17.7
vertex 18.6 5.7 24
endloop
endfacet
facet normal -0.55 0.84 0.09
outer loop
vertex 21.3 8.1 17.7
vertex 20.5 7.6 17.4
vertex 18.6 5.7 24
endloop
endfacet
facet normal -0.8 -0.48 -0.37
outer loop
vertex 18.6 5.7 24
vertex 20.5 7.6 17.4
vertex 19 4.9 23.9
endloop
endfacet
facet normal -0.8 -0.48 -0.37
outer loop
vertex 20.5 7.6 17.4
vertex 21 6.9 17.3
vertex 19 4.9 23.9
endloop
endfacet
facet normal 0.56 -0.82 -0.15
outer loop
vertex 21 6.9 17.3
vertex 21.8 8.7 10.4
vertex 21.8 7.4 17.6
endloop
endfacet
facet normal 0.56 -0.82 -0.15
outer loop
vertex 21.8 8.7 10.4
vertex 22.6 9.1 10.6
vertex 21.8 7.4 17.6
endloop
endfacet
facet normal 0.83 0.52 0.23
outer loop
vertex 21.8 7.4 17.6
vertex 22.6 9.1 10.6
vertex 21.3 8.1 17.7
endloop
endfacet
facet normal 0.83 0.52 0.23
outer loop
vertex 22.6 9.1 10.6
vertex 22 9.8 10.7
vertex 21.3 8.1 17.7
endloop
endfacet
facet normal -0.56 0.82 0.15
outer loop
vertex 21.3 8.1 17.7
vertex 22 9.8 10.7
vertex 20.5 7.6 17.4
endloop
endfacet
facet normal -0.56 0.82 0.15
outer loop
vertex 22 9.8 10.7
vertex 21.3 9.4 10.6
vertex 20.5 7.6 17.4
endloop
endfacet
facet normal -0.83 -0.52 -0.23
outer loop
vertex 20.5 7.6 17.4
vertex 21.3 9.4 10.6
vertex 21 6.9 17.3
endloop
endfacet
facet normal -0.83 -0.52 -0.23
outer loop
vertex 21.3 9.4 10.6
vertex 21.8 8.7 10.4
vertex 21 6.9 17.3
endloop
endfacet
facet normal 0.56 -0.79 -0.24
outer loop
vertex 21.8 8.7 10.4
vertex 21.3 10.4 3.5
vertex 22.6 9.1 10.6
endloop
endfacet
facet normal 0.56 -0.79 -0.24
outer loop
vertex 21.3 10.4 3.5
vertex 22 10.8 3.5
vertex 22.6 9.1 10.6
endloop
endfacet
facet normal 0.83 0.56 0.07
outer loop
vertex 22.6 9.1 10.6
vertex 22 10.8 3.5
vertex 22 9.8 10.7
endloop
endfacet
facet normal 0.83 0.56 0.07
outer loop
vertex 22 10.8 3.5
vertex 21.5 11.5 3.8
vertex 22 9.8 10.7
endloop
endfacet
facet normal -0.56 0.79 0.24
outer loop
vertex 22 9.8 10.7
vertex 21.5 11.5 3.8
vertex 21.3 9.4 10.6
endloop
endfacet
facet normal -0.56 0.79 0.24
outer loop
vertex 21.5 11.5 3.8
vertex 20.8 11.1 3.8
vertex 21.3 9.4 10.6
endloop
endfacet
facet normal -0.83 -0.56 -0.07
outer loop
vertex 21.3 9.4 10.6
vertex 20.8 11.1 3.8
vertex 21.8 8.7 10.4
endloop
endfacet
facet normal -0.83 -0.56 -0.07
outer loop
vertex 20.8 11.1 3.8
vertex 21.3 10.4 3.5
vertex 21.8 8.7 10.4
endloop
endfacet
facet normal 0.55 -0.77 -0.31
outer loop
vertex 21.3 10.4 3.5
vertex 19.1 11.4 -3
vertex 22 10.8 3.5
endloop
endfacet
facet normal 0.54 -0.78 -0.31
outer loop
vertex 19.1 11.4 -3
vertex 19.7 11.9 -3.4
vertex 22 10.8 3.5
endloop
endfacet
facet normal 0.78 0.6 -0.17
outer loop
vertex 22 10.8 3.5
vertex 19.7 11.9 -3.4
vertex 21.5 11.5 3.8
endloop
endfacet
facet normal 0.77 0.61 -0.17
outer loop
vertex 19.7 11.9 -3.4
vertex 19.2 12.7 -3.1
vertex 21.5 11.5 3.8
endloop
endfacet
facet normal -0.55 0.78 0.31
outer loop
vertex 21.5 11.5 3.8
vertex 19.2 12.7 -3.1
vertex 20.8 11.1 3.8
endloop
endfacet
facet normal -0.54 0.78 0.31
outer loop
vertex 19.2 12.7 -3.1
vertex 18.6 12.1 -2.8
vertex 20.8 11.1 3.8
endloop
endfacet
facet normal -0.78 -0.6 0.16
outer loop
vertex 20.8 11.1 3.8
vertex 18.6 12.1 -2.8
vertex 21.3 10.4 3.5
endloop
endfacet
facet normal -0.78 -0.6 0.16
outer loop
vertex 18.6 12.1 -2.8
vertex 19.1 11.4 -3
vertex 21.3 10.4 3.5
endloop
endfacet
facet normal 0.6 -0.78 -0.2
outer loop
vertex 19.1 11.4 -3
vertex 14.2 8.5 -6.3
vertex 19.7 11.9 -3.4
endloop
endfacet
facet normal 0.6 -0.76 -0.23
outer loop
vertex 14.2 8.5 -6.3
vertex 14.4 8.9 -7.1
vertex 19.7 11.9 -3.4
endloop
endfacet
facet normal 0.29 0.5 -0.82
outer loop
vertex 19.7 11.9 -3.4
vertex 14.4 8.9 -7.1
vertex 19.2 12.7 -3.1
endloop
endfacet
facet normal 0.3 0.48 -0.82
outer loop
vertex 14.4 8.9 -7.1
vertex 13.8 9.5 -6.9
vertex 19.2 12.7 -3.1
endloop
endfacet
facet normal -0.6 0.77 0.2
outer loop
vertex 19.2 12.7 -3.1
vertex 13.8 9.5 -6.9
vertex 18.6 12.1 -2.8
endloop
endfacet
facet normal -0.6 0.76 0.22
outer loop
vertex 13.8 9.5 -6.9
vertex 13.7 9.1 -6.1
vertex 18.6 12.1 -2.8
endloop
endfacet
facet normal -0.27 -0.48 0.83
outer loop
vertex 18.6 12.1 -2.8
vertex 13.7 9.1 -6.1
vertex 19.1 11.4 -3
endloop
endfacet
facet normal -0.28 -0.47 0.84
outer loop
vertex 13.7 9.1 -6.1
vertex 14.2 8.5 -6.3
vertex 19.1 11.4 -3
endloop
endfacet
facet normal 0.34 -0.69 0.63
outer loop
vertex 7 4.4 25.7
vertex 8.9 7.1 27.6
vertex 6.1 4.4 26.1
endloop
endfacet
facet normal 0.2 -0.62 0.76
outer loop
vertex 8.9 7.1 27.6
vertex 8.6 7.7 28.2
vertex 6.1 4.4 26.1
endloop
endfacet
facet normal -0.75 0.11 0.66
outer loop
vertex 6.1 4.4 26.1
vertex 8.6 7.7 28.2
vertex 5.9 5.1 25.7
endloop
endfacet
facet normal -0.65 -0.08 0.75
outer loop
vertex 8.6 7.7 28.2
vertex 7.8 7.8 27.6
vertex 5.9 5.1 25.7
endloop
endfacet
facet normal -0.34 0.69 -0.63
outer loop
vertex 5.9 5.1 25.7
vertex 7.8 7.8 27.6
vertex 6.7 5.2 25.3
endloop
endfacet
facet normal -0.07 0.67 -0.73
outer loop
vertex 7.8 7.8 27.6
vertex 8.1 7.2 27
vertex 6.7 5.2 25.3
endloop
endfacet
facet normal 0.8 -0.06 -0.59
outer loop
vertex 6.7 5.2 25.3
vertex 8.1 7.2 27
vertex 7 4.4 25.7
endloop
endfacet
facet normal 0.65 0.08 -0.75
outer loop
vertex 8.1 7.2 27
vertex 8.9 7.1 27.6
vertex 7 4.4 25.7
endloop
endfacet
facet normal 0.81 -0.08 0.58
outer loop
vertex 8.9 7.1 27.6
vertex 11.1 10.1 25
vertex 8.6 7.7 28.2
endloop
endfacet
facet normal 0.81 -0.09 0.58
outer loop
vertex 11.1 10.1 25
vertex 10.7 10.8 25.5
vertex 8.6 7.7 28.2
endloop
endfacet
facet normal -0.32 0.74 0.59
outer loop
vertex 8.6 7.7 28.2
vertex 10.7 10.8 25.5
vertex 7.8 7.8 27.6
endloop
endfacet
facet normal -0.33 0.75 0.58
outer loop
vertex 10.7 10.8 25.5
vertex 10 10.8 25
vertex 7.8 7.8 27.6
endloop
endfacet
facet normal -0.81 0.08 -0.58
outer loop
vertex 7.8 7.8 27.6
vertex 10 10.8 25
vertex 8.1 7.2 27
endloop
endfacet
facet normal -0.81 0.08 -0.58
outer loop
vertex 10 10.8 25
vertex 10.3 10.1 24.5
vertex 8.1 7.2 27
endloop
endfacet
facet normal 0.32 -0.74 -0.58
outer loop
vertex 8.1 7.2 27
vertex 10.3 10.1 24.5
vertex 8.9 7.1 27.6
endloop
endfacet
facet normal 0.33 -0.75 -0.58
outer loop
vertex 10.3 10.1 24.5
vertex 11.1 10.1 25
vertex 8.9 7.1 27.6
endloop
endfacet
facet normal 0.88 0 0.49
outer loop
vertex 11.1 10.1 25
vertex 12.9 12.7 21.8
vertex 10.7 10.8 25.5
endloop
endfacet
facet normal 0.87 0 0.49
outer loop
vertex 12.9 12.7 21.8
vertex 12.6 13.5 22.2
vertex 10.7 10.8 25.5
endloop
endfacet
facet normal -0.28 0.83 0.5
outer loop
vertex 10.7 10.8 25.5
vertex 12.6 13.5 22.2
vertex 10 10.8 25
endloop
endfacet
facet normal -0.28 0.83 0.5
outer loop
vertex 12.6 13.5 22.2
vertex 11.8 13.4 21.8
vertex 10 10.8 25
endloop
endfacet
facet normal -0.88 0 -0.49
outer loop
vertex 10 10.8 25
vertex 11.8 13.4 21.8
vertex 10.3 10.1 24.5
endloop
endfacet
facet normal -0.87 0 -0.49
outer loop
vertex 11.8 13.4 21.8
vertex 12.1 12.7 21.4
vertex 10.3 10.1 24.5
endloop
endfacet
facet normal 0.28 -0.83 -0.5
outer loop
vertex 10.3 10.1 24.5
vertex 12.1 12.7 21.4
vertex 11.1 10.1 25
endloop
endfacet
facet normal 0.28 -0.83 -0.5
outer loop
vertex 12.1 12.7 21.4
vertex 12.9 12.7 21.8
vertex 11.1 10.1 25
endloop
endfacet
facet normal 0.94 0.1 0.33
outer loop
vertex 12.9 12.7 21.8
vertex 14.1 14.5 17.8
vertex 12.6 13.5 22.2
endloop
endfacet
facet normal 0.94 0.1 0.33
outer loop
vertex 14.1 14.5 17.8
vertex 13.9 15.4 18
vertex 12.6 13.5 22.2
endloop
endfacet
facet normal -0.21 0.9 0.36
outer loop
vertex 12.6 13.5 22.2
vertex 13.9 15.4 18
vertex 11.8 13.4 21.8
endloop
endfacet
facet normal -0.21 0.9 0.36
outer loop
vertex 13.9 15.4 18
vertex 13 15.3 17.8
vertex 11.8 13.4 21.8
endloop
endfacet
facet normal -0.94 -0.1 -0.33
outer loop
vertex 11.8 13.4 21.8
vertex 13 15.3 17.8
vertex 12.1 12.7 21.4
endloop
endfacet
facet normal -0.94 -0.1 -0.33
outer loop
vertex 13 15.3 17.8
vertex 13.2 14.5 17.6
vertex 12.1 12.7 21.4
endloop
endfacet
facet normal 0.21 -0.9 -0.36
outer loop
vertex 12.1 12.7 21.4
vertex 13.2 14.5 17.6
vertex 12.9 12.7 21.8
endloop
endfacet
facet normal 0.21 -0.9 -0.36
outer loop
vertex 13.2 14.5 17.6
vertex 14.1 14.5 17.8
vertex 12.9 12.7 21.8
endloop
endfacet
facet normal 0.98 0.17 0.13
outer loop
vertex 14.1 14.5 17.8
vertex 14.5 15.5 13.4
vertex 13.9 15.4 18
endloop
endfacet
facet normal 0.98 0.17 0.13
outer loop
vertex 14.5 15.5 13.4
vertex 14.3 16.4 13.5
vertex 13.9 15.4 18
endloop
endfacet
facet normal -0.18 0.97 0.19
outer loop
vertex 13.9 15.4 18
vertex 14.3 16.4 13.5
vertex 13 15.3 17.8
endloop
endfacet
facet normal -0.18 0.97 0.19
outer loop
vertex 14.3 16.4 13.5
vertex 13.4 16.2 13.4
vertex 13 15.3 17.8
endloop
endfacet
facet normal -0.98 -0.17 -0.13
outer loop
vertex 13 15.3 17.8
vertex 13.4 16.2 13.4
vertex 13.2 14.5 17.6
endloop
endfacet
facet normal -0.98 -0.17 -0.13
outer loop
vertex 13.4 16.2 13.4
vertex 13.5 15.3 13.3
vertex 13.2 14.5 17.6
endloop
endfacet
facet normal 0.18 -0.97 -0.19
outer loop
vertex 13.2 14.5 17.6
vertex 13.5 15.3 13.3
vertex 14.1 14.5 17.8
endloop
endfacet
facet normal 0.18 -0.97 -0.19
outer loop
vertex 13.5 15.3 13.3
vertex 14.5 15.5 13.4
vertex 14.1 14.5 17.8
endloop
endfacet
facet normal 0.98 0.18 0.03
outer loop
vertex 14.5 15.5 13.4
vertex 14.6 15.9 8.8
vertex 14.3 16.4 13.5
endloop
endfacet
facet normal 0.98 0.18 0.03
outer loop
vertex 14.6 15.9 8.8
vertex 14.3 16.8 8.9
vertex 14.3 16.4 13.5
endloop
endfacet
facet normal -0.18 0.98 0.09
outer loop
vertex 14.3 16.4 13.5
vertex 14.3 16.8 8.9
vertex 13.4 16.2 13.4
endloop
endfacet
facet normal -0.18 0.98 0.09
outer loop
vertex 14.3 16.8 8.9
vertex 13.5 16.7 8.9
vertex 13.4 16.2 13.4
endloop
endfacet
facet normal -0.98 -0.18 -0.03
outer loop
vertex 13.4 16.2 13.4
vertex 13.5 16.7 8.9
vertex 13.5 15.3 13.3
endloop
endfacet
facet normal -0.98 -0.18 -0.03
outer loop
vertex 13.5 16.7 8.9
vertex 13.6 15.8 8.9
vertex 13.5 15.3 13.3
endloop
endfacet
facet normal 0.18 -0.98 -0.09
outer loop
vertex 13.5 15.3 13.3
vertex 13.6 15.8 8.9
vertex 14.5 15.5 13.4
endloop
endfacet
facet normal 0.18 -0.98 -0.09
outer loop
vertex 13.6 15.8 8.9
vertex 14.6 15.9 8.8
vertex 14.5 15.5 13.4
endloop
endfacet
facet normal 0.98 0.18 -0.03
outer loop
vertex 14.6 15.9 8.8
vertex 14.4 16 4.3
vertex 14.3 16.8 8.9
endloop
endfacet
facet normal 0.98 0.18 -0.03
outer loop
vertex 14.4 16 4.3
vertex 14.2 16.9 4.3
vertex 14.3 16.8 8.9
endloop
endfacet
facet normal -0.18 0.98 0.03
outer loop
vertex 14.3 16.8 8.9
vertex 14.2 16.9 4.3
vertex 13.5 16.7 8.9
endloop
endfacet
facet normal -0.18 0.98 0.03
outer loop
vertex 14.2 16.9 4.3
vertex 13.3 16.8 4.4
vertex 13.5 16.7 8.9
endloop
endfacet
facet normal -0.98 -0.18 0.03
outer loop
vertex 13.5 16.7 8.9
vertex 13.3 16.8 4.4
vertex 13.6 15.8 8.9
endloop
endfacet
facet normal -0.98 -0.18 0.03
outer loop
vertex 13.3 16.8 4.4
vertex 13.4 15.9 4.4
vertex 13.6 15.8 8.9
endloop
endfacet
facet normal 0.18 -0.98 -0.03
outer loop
vertex 13.6 15.8 8.9
vertex 13.4 15.9 4.4
vertex 14.6 15.9 8.8
endloop
endfacet
facet normal 0.18 -0.98 -0.03
outer loop
vertex 13.4 15.9 4.4
vertex 14.4 16 4.3
vertex 14.6 15.9 8.8
endloop
endfacet
facet normal 0.98 0.18 -0.09
outer loop
vertex 14.4 16 4.3
vertex 14 15.7 -0.2
vertex 14.2 16.9 4.3
endloop
endfacet
facet normal 0.98 0.18 -0.09
outer loop
vertex 14 15.7 -0.2
vertex 13.9 16.7 -0.3
vertex 14.2 16.9 4.3
endloop
endfacet
facet normal -0.18 0.98 -0.04
outer loop
vertex 14.2 16.9 4.3
vertex 13.9 16.7 -0.3
vertex 13.3 16.8 4.4
endloop
endfacet
facet normal -0.18 0.98 -0.04
outer loop
vertex 13.9 16.7 -0.3
vertex 12.9 16.5 -0.2
vertex 13.3 16.8 4.4
endloop
endfacet
facet normal -0.98 -0.18 0.09
outer loop
vertex 13.3 16.8 4.4
vertex 12.9 16.5 -0.2
vertex 13.4 15.9 4.4
endloop
endfacet
facet normal -0.98 -0.18 0.09
outer loop
vertex 12.9 16.5 -0.2
vertex 13.1 15.6 -0.1
vertex 13.4 15.9 4.4
endloop
endfacet
facet normal 0.18 -0.98 0.04
outer loop
vertex 13.4 15.9 4.4
vertex 13.1 15.6 -0.1
vertex 14.4 16 4.3
endloop
endfacet
facet normal 0.18 -0.98 0.04
outer loop
vertex 13.1 15.6 -0.1
vertex 14 15.7 -0.2
vertex 14.4 16 4.3
endloop
endfacet
facet normal 0.94 0.16 -0.29
outer loop
vertex 14 15.7 -0.2
vertex 12.9 14.5 -4.4
vertex 13.9 16.7 -0.3
endloop
endfacet
facet normal 0.94 0.17 -0.3
outer loop
vertex 12.9 14.5 -4.4
vertex 12.6 15.4 -4.8
vertex 13.9 16.7 -0.3
endloop
endfacet
facet normal -0.21 0.95 -0.22
outer loop
vertex 13.9 16.7 -0.3
vertex 12.6 15.4 -4.8
vertex 12.9 16.5 -0.2
endloop
endfacet
facet normal -0.18 0.96 -0.23
outer loop
vertex 12.6 15.4 -4.8
vertex 11.8 15.3 -4.3
vertex 12.9 16.5 -0.2
endloop
endfacet
facet normal -0.94 -0.16 0.29
outer loop
vertex 12.9 16.5 -0.2
vertex 11.8 15.3 -4.3
vertex 13.1 15.6 -0.1
endloop
endfacet
facet normal -0.94 -0.18 0.29
outer loop
vertex 11.8 15.3 -4.3
vertex 12.1 14.5 -3.9
vertex 13.1 15.6 -0.1
endloop
endfacet
facet normal 0.21 -0.95 0.22
outer loop
vertex 13.1 15.6 -0.1
vertex 12.1 14.5 -3.9
vertex 14 15.7 -0.2
endloop
endfacet
facet normal 0.18 -0.96 0.23
outer loop
vertex 12.1 14.5 -3.9
vertex 12.9 14.5 -4.4
vertex 14 15.7 -0.2
endloop
endfacet
facet normal 0.72 -0.09 -0.69
outer loop
vertex 12.9 14.5 -4.4
vertex 10.4 11.5 -6.7
vertex 12.6 15.4 -4.8
endloop
endfacet
facet normal 0.74 -0.1 -0.67
outer loop
vertex 10.4 11.5 -6.7
vertex 10 12.2 -7.2
vertex 12.6 15.4 -4.8
endloop
endfacet
facet normal -0.38 0.73 -0.56
outer loop
vertex 12.6 15.4 -4.8
vertex 10 12.2 -7.2
vertex 11.8 15.3 -4.3
endloop
endfacet
facet normal -0.4 0.73 -0.55
outer loop
vertex 10 12.2 -7.2
vertex 9.3 12.3 -6.5
vertex 11.8 15.3 -4.3
endloop
endfacet
facet normal -0.72 0.09 0.69
outer loop
vertex 11.8 15.3 -4.3
vertex 9.3 12.3 -6.5
vertex 12.1 14.5 -3.9
endloop
endfacet
facet normal -0.73 0.11 0.68
outer loop
vertex 9.3 12.3 -6.5
vertex 9.7 11.6 -6
vertex 12.1 14.5 -3.9
endloop
endfacet
facet normal 0.38 -0.73 0.57
outer loop
vertex 12.1 14.5 -3.9
vertex 9.7 11.6 -6
vertex 12.9 14.5 -4.4
endloop
endfacet
facet normal 0.4 -0.73 0.55
outer loop
vertex 9.7 11.6 -6
vertex 10.4 11.5 -6.7
vertex 12.9 14.5 -4.4
endloop
endfacet
facet normal 0.32 -0.78 0.53
outer loop
vertex 9 3 25.6
vertex 11.2 5.1 27.5
vertex 8.3 2.9 26.1
endloop
endfacet
facet normal 0.16 -0.69 0.7
outer loop
vertex 11.2 5.1 27.5
vertex 11.1 5.7 28.2
vertex 8.3 2.9 26.1
endloop
endfacet
facet normal -0.68 0.13 0.73
outer loop
vertex 8.3 2.9 26.1
vertex 11.1 5.7 28.2
vertex 8 3.8 25.8
endloop
endfacet
facet normal -0.59 -0.09 0.8
outer loop
vertex 11.1 5.7 28.2
vertex 10.3 6 27.7
vertex 8 3.8 25.8
endloop
endfacet
facet normal -0.32 0.78 -0.53
outer loop
vertex 8 3.8 25.8
vertex 10.3 6 27.7
vertex 8.8 3.7 25.3
endloop
endfacet
facet normal 0.01 0.73 -0.69
outer loop
vertex 10.3 6 27.7
vertex 10.5 5.4 27.1
vertex 8.8 3.7 25.3
endloop
endfacet
facet normal 0.76 -0.08 -0.65
outer loop
vertex 8.8 3.7 25.3
vertex 10.5 5.4 27.1
vertex 9 3 25.6
endloop
endfacet
facet normal 0.6 0.11 -0.8
outer loop
vertex 10.5 5.4 27.1
vertex 11.2 5.1 27.5
vertex 9 3 25.6
endloop
endfacet
facet normal 0.84 -0.25 0.47
outer loop
vertex 11.2 5.1 27.5
vertex 13.5 7.6 24.9
vertex 11.1 5.7 28.2
endloop
endfacet
facet normal 0.85 -0.25 0.47
outer loop
vertex 13.5 7.6 24.9
vertex 13.5 8.4 25.4
vertex 11.1 5.7 28.2
endloop
endfacet
facet normal -0.11 0.76 0.64
outer loop
vertex 11.1 5.7 28.2
vertex 13.5 8.4 25.4
vertex 10.3 6 27.7
endloop
endfacet
facet normal -0.11 0.76 0.63
outer loop
vertex 13.5 8.4 25.4
vertex 12.6 8.6 25
vertex 10.3 6 27.7
endloop
endfacet
facet normal -0.84 0.25 -0.47
outer loop
vertex 10.3 6 27.7
vertex 12.6 8.6 25
vertex 10.5 5.4 27.1
endloop
endfacet
facet normal -0.85 0.25 -0.47
outer loop
vertex 12.6 8.6 25
vertex 12.7 7.8 24.5
vertex 10.5 5.4 27.1
endloop
endfacet
facet normal 0.11 -0.76 -0.64
outer loop
vertex 10.5 5.4 27.1
vertex 12.7 7.8 24.5
vertex 11.2 5.1 27.5
endloop
endfacet
facet normal 0.11 -0.76 -0.63
outer loop
vertex 12.7 7.8 24.5
vertex 13.5 7.6 24.9
vertex 11.2 5.1 27.5
endloop
endfacet
facet normal 0.91 -0.18 0.38
outer loop
vertex 13.5 7.6 24.9
vertex 15.3 9.9 21.5
vertex 13.5 8.4 25.4
endloop
endfacet
facet normal 0.91 -0.18 0.38
outer loop
vertex 15.3 9.9 21.5
vertex 15.4 10.6 22
vertex 13.5 8.4 25.4
endloop
endfacet
facet normal -0.04 0.85 0.53
outer loop
vertex 13.5 8.4 25.4
vertex 15.4 10.6 22
vertex 12.6 8.6 25
endloop
endfacet
facet normal -0.04 0.85 0.53
outer loop
vertex 15.4 10.6 22
vertex 14.5 10.8 21.6
vertex 12.6 8.6 25
endloop
endfacet
facet normal -0.91 0.18 -0.38
outer loop
vertex 12.6 8.6 25
vertex 14.5 10.8 21.6
vertex 12.7 7.8 24.5
endloop
endfacet
facet normal -0.91 0.18 -0.38
outer loop
vertex 14.5 10.8 21.6
vertex 14.5 10 21.2
vertex 12.7 7.8 24.5
endloop
endfacet
facet normal 0.04 -0.85 -0.53
outer loop
vertex 12.7 7.8 24.5
vertex 14.5 10 21.2
vertex 13.5 7.6 24.9
endloop
endfacet
facet normal 0.04 -0.85 -0.53
outer loop
vertex 14.5 10 21.2
vertex 15.3 9.9 21.5
vertex 13.5 7.6 24.9
endloop
endfacet
facet normal 0.96 -0.11 0.25
outer loop
vertex 15.3 9.9 21.5
vertex 16.6 11.3 17.6
vertex 15.4 10.6 22
endloop
endfacet
facet normal 0.96 -0.11 0.25
outer loop
vertex 16.6 11.3 17.6
vertex 16.6 12.2 17.8
vertex 15.4 10.6 22
endloop
endfacet
facet normal 0.03 0.93 0.36
outer loop
vertex 15.4 10.6 22
vertex 16.6 12.2 17.8
vertex 14.5 10.8 21.6
endloop
endfacet
facet normal 0.03 0.93 0.36
outer loop
vertex 16.6 12.2 17.8
vertex 15.7 12.3 17.7
vertex 14.5 10.8 21.6
endloop
endfacet
facet normal -0.96 0.11 -0.25
outer loop
vertex 14.5 10.8 21.6
vertex 15.7 12.3 17.7
vertex 14.5 10 21.2
endloop
endfacet
facet normal -0.96 0.11 -0.25
outer loop
vertex 15.7 12.3 17.7
vertex 15.7 11.4 17.5
vertex 14.5 10 21.2
endloop
endfacet
facet normal -0.03 -0.93 -0.36
outer loop
vertex 14.5 10 21.2
vertex 15.7 11.4 17.5
vertex 15.3 9.9 21.5
endloop
endfacet
facet normal -0.03 -0.93 -0.36
outer loop
vertex 15.7 11.4 17.5
vertex 16.6 11.3 17.6
vertex 15.3 9.9 21.5
endloop
endfacet
facet normal 0.99 -0.08 0.1
outer loop
vertex 16.6 11.3 17.6
vertex 17 11.9 13.3
vertex 16.6 12.2 17.8
endloop
endfacet
facet normal 0.99 -0.08 0.1
outer loop
vertex 17 11.9 13.3
vertex 17.1 12.8 13.4
vertex 16.6 12.2 17.8
endloop
endfacet
facet normal 0.07 0.99 0.15
outer loop
vertex 16.6 12.2 17.8
vertex 17.1 12.8 13.4
vertex 15.7 12.3 17.7
endloop
endfacet
facet normal 0.07 0.99 0.15
outer loop
vertex 17.1 12.8 13.4
vertex 16.2 12.9 13.3
vertex 15.7 12.3 17.7
endloop
endfacet
facet normal -0.99 0.08 -0.1
outer loop
vertex 15.7 12.3 17.7
vertex 16.2 12.9 13.3
vertex 15.7 11.4 17.5
endloop
endfacet
facet normal -0.99 0.08 -0.1
outer loop
vertex 16.2 12.9 13.3
vertex 16.1 12 13.2
vertex 15.7 11.4 17.5
endloop
endfacet
facet normal -0.07 -0.99 -0.15
outer loop
vertex 15.7 11.4 17.5
vertex 16.1 12 13.2
vertex 16.6 11.3 17.6
endloop
endfacet
facet normal -0.07 -0.99 -0.15
outer loop
vertex 16.1 12 13.2
vertex 17 11.9 13.3
vertex 16.6 11.3 17.6
endloop
endfacet
facet normal 1 -0.08 0.01
outer loop
vertex 17 11.9 13.3
vertex 17.1 12.2 8.9
vertex 17.1 12.8 13.4
endloop
endfacet
facet normal 1 -0.08 0.01
outer loop
vertex 17.1 12.2 8.9
vertex 17.1 13.1 8.9
vertex 17.1 12.8 13.4
endloop
endfacet
facet normal 0.08 1 0.06
outer loop
vertex 17.1 12.8 13.4
vertex 17.1 13.1 8.9
vertex 16.2 12.9 13.3
endloop
endfacet
facet normal 0.08 1 0.06
outer loop
vertex 17.1 13.1 8.9
vertex 16.3 13.1 8.9
vertex 16.2 12.9 13.3
endloop
endfacet
facet normal -1 0.08 -0.01
outer loop
vertex 16.2 12.9 13.3
vertex 16.3 13.1 8.9
vertex 16.1 12 13.2
endloop
endfacet
facet normal -1 0.08 -0.01
outer loop
vertex 16.3 13.1 8.9
vertex 16.1 12.3 8.9
vertex 16.1 12 13.2
endloop
endfacet
facet normal -0.08 -1 -0.06
outer loop
vertex 16.1 12 13.2
vertex 16.1 12.3 8.9
vertex 17 11.9 13.3
endloop
endfacet
facet normal -0.08 -1 -0.06
outer loop
vertex 16.1 12.3 8.9
vertex 17.1 12.2 8.9
vertex 17 11.9 13.3
endloop
endfacet
facet normal 1 -0.08 -0.06
outer loop
vertex 17.1 12.2 8.9
vertex 16.9 12.5 4.5
vertex 17.1 13.1 8.9
endloop
endfacet
facet normal 1 -0.08 -0.06
outer loop
vertex 16.9 12.5 4.5
vertex 16.9 13.3 4.5
vertex 17.1 13.1 8.9
endloop
endfacet
facet normal 0.08 1 0.05
outer loop
vertex 17.1 13.1 8.9
vertex 16.9 13.3 4.5
vertex 16.3 13.1 8.9
endloop
endfacet
facet normal 0.08 1 0.05
outer loop
vertex 16.9 13.3 4.5
vertex 16 13.4 4.6
vertex 16.3 13.1 8.9
endloop
endfacet
facet normal -1 0.08 0.06
outer loop
vertex 16.3 13.1 8.9
vertex 16 13.4 4.6
vertex 16.1 12.3 8.9
endloop
endfacet
facet normal -1 0.08 0.06
outer loop
vertex 16 13.4 4.6
vertex 16 12.5 4.5
vertex 16.1 12.3 8.9
endloop
endfacet
facet normal -0.08 -1 -0.05
outer loop
vertex 16.1 12.3 8.9
vertex 16 12.5 4.5
vertex 17.1 12.2 8.9
endloop
endfacet
facet normal -0.08 -1 -0.05
outer loop
vertex 16 12.5 4.5
vertex 16.9 12.5 4.5
vertex 17.1 12.2 8.9
endloop
endfacet
facet normal 0.99 -0.07 -0.14
outer loop
vertex 16.9 12.5 4.5
vertex 16.2 12.7 0.1
vertex 16.9 13.3 4.5
endloop
endfacet
facet normal 0.99 -0.07 -0.14
outer loop
vertex 16.2 12.7 0.1
vertex 16.3 13.6 0.1
vertex 16.9 13.3 4.5
endloop
endfacet
facet normal 0.08 1 0.04
outer loop
vertex 16.9 13.3 4.5
vertex 16.3 13.6 0.1
vertex 16 13.4 4.6
endloop
endfacet
facet normal 0.08 1 0.04
outer loop
vertex 16.3 13.6 0.1
vertex 15.4 13.6 0.3
vertex 16 13.4 4.6
endloop
endfacet
facet normal -0.99 0.07 0.14
outer loop
vertex 16 13.4 4.6
vertex 15.4 13.6 0.3
vertex 16 12.5 4.5
endloop
endfacet
facet normal -0.99 0.07 0.14
outer loop
vertex 15.4 13.6 0.3
vertex 15.4 12.7 0.3
vertex 16 12.5 4.5
endloop
endfacet
facet normal -0.08 -1 -0.04
outer loop
vertex 16 12.5 4.5
vertex 15.4 12.7 0.3
vertex 16.9 12.5 4.5
endloop
endfacet
facet normal -0.08 -1 -0.04
outer loop
vertex 15.4 12.7 0.3
vertex 16.2 12.7 0.1
vertex 16.9 12.5 4.5
endloop
endfacet
facet normal 0.96 -0.06 -0.28
outer loop
vertex 16.2 12.7 0.1
vertex 15 12.3 -4.1
vertex 16.3 13.6 0.1
endloop
endfacet
facet normal 0.96 -0.05 -0.29
outer loop
vertex 15 12.3 -4.1
vertex 14.9 13.1 -4.3
vertex 16.3 13.6 0.1
endloop
endfacet
facet normal 0.05 0.99 -0.11
outer loop
vertex 16.3 13.6 0.1
vertex 14.9 13.1 -4.3
vertex 15.4 13.6 0.3
endloop
endfacet
facet normal 0.06 0.99 -0.11
outer loop
vertex 14.9 13.1 -4.3
vertex 14.1 13.2 -3.9
vertex 15.4 13.6 0.3
endloop
endfacet
facet normal -0.96 0.06 0.28
outer loop
vertex 15.4 13.6 0.3
vertex 14.1 13.2 -3.9
vertex 15.4 12.7 0.3
endloop
endfacet
facet normal -0.96 0.05 0.28
outer loop
vertex 14.1 13.2 -3.9
vertex 14.2 12.4 -3.7
vertex 15.4 12.7 0.3
endloop
endfacet
facet normal -0.05 -0.99 0.1
outer loop
vertex 15.4 12.7 0.3
vertex 14.2 12.4 -3.7
vertex 16.2 12.7 0.1
endloop
endfacet
facet normal -0.06 -0.99 0.11
outer loop
vertex 14.2 12.4 -3.7
vertex 15 12.3 -4.1
vertex 16.2 12.7 0.1
endloop
endfacet
facet normal 0.77 -0.17 -0.62
outer loop
vertex 15 12.3 -4.1
vertex 12.4 10 -6.6
vertex 14.9 13.1 -4.3
endloop
endfacet
facet normal 0.78 -0.19 -0.59
outer loop
vertex 12.4 10 -6.6
vertex 12.3 10.7 -7.1
vertex 14.9 13.1 -4.3
endloop
endfacet
facet normal -0.17 0.82 -0.55
outer loop
vertex 14.9 13.1 -4.3
vertex 12.3 10.7 -7.1
vertex 14.1 13.2 -3.9
endloop
endfacet
facet normal -0.19 0.82 -0.53
outer loop
vertex 12.3 10.7 -7.1
vertex 11.5 10.9 -6.6
vertex 14.1 13.2 -3.9
endloop
endfacet
facet normal -0.77 0.17 0.62
outer loop
vertex 14.1 13.2 -3.9
vertex 11.5 10.9 -6.6
vertex 14.2 12.4 -3.7
endloop
endfacet
facet normal -0.77 0.2 0.6
outer loop
vertex 11.5 10.9 -6.6
vertex 11.7 10.1 -6.1
vertex 14.2 12.4 -3.7
endloop
endfacet
facet normal 0.18 -0.81 0.56
outer loop
vertex 14.2 12.4 -3.7
vertex 11.7 10.1 -6.1
vertex 15 12.3 -4.1
endloop
endfacet
facet normal 0.2 -0.83 0.54
outer loop
vertex 11.7 10.1 -6.1
vertex 12.4 10 -6.6
vertex 15 12.3 -4.1
endloop
endfacet
endsolid air_mouse_part_1
```

<img src="air-mouse-part-1/images/3d-model-labelled.png" width="900" alt="Part 1 model with labels, front and back">

## How it works

1. The **MPU6050** measures how fast your hand is turning.
2. The **XIAO ESP32C3** turns that into cursor movement. It ignores small shakes and resets its zero point whenever you hold still, so the cursor doesn't drift.
3. It sends the movement and clicks over **Bluetooth LE** as a standard mouse, so the computer needs no app or driver.

## What's in this repo

```text
air-mouse/
├── air-mouse-part-1/          ring with one push button
│   ├── air_mouse_part_1/      Arduino code
│   ├── 3d-model/              3D layout (STL)
│   ├── images/                circuit diagram, 3D views, photo
│   └── README.md              parts, wiring, setup, controls
├── air-mouse-part-2/          two touch pads and a battery
│   ├── air_mouse_part_2/      Arduino code
│   ├── 3d-model/              3D layout (STL)
│   ├── images/                circuit diagram, 3D views, photo
│   └── README.md              parts, wiring, setup, controls
└── LICENSE
```

## Status

Both versions are working prototypes, used with a MacBook. Other computers that accept a Bluetooth mouse should work too, but I haven't tested them.

## Follow the build

I post my builds on Instagram: [@buildwithrafay](https://www.instagram.com/buildwithrafay/). Found a bug or have an idea? Open an [issue](../../issues).

## License

[MIT](LICENSE). Use it, change it and build your own.
