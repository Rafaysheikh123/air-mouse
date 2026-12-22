# Air Mouse Part 2: touch pads and battery

The rebuilt version. It has **two touch pads** for left and right click and an **800 mAh battery**, so there is no cable. It works like a normal two-button mouse.

[Back to the main page](../README.md) · [See Part 1](../air-mouse-part-1)

<table>
<tr>
<td align="center"><img src="images/3d-model.gif" width="400" alt="Rotating 3D model of Part 2"></td>
<td align="center"><img src="images/photo.jpg" width="440" alt="The real build with Pad A on the left and Pad B on the right"></td>
</tr>
<tr>
<td align="center">3D model</td>
<td align="center">The real build: Pad A (left), Pad B (right)</td>
</tr>
</table>

## What changed from Part 1

- **Two touch pads** instead of one push button
- **Battery** instead of a USB-C cable
- **Clean clicks:** the cursor locks while you tap, so a shaky hand doesn't turn a click into a drag
- **Drag and scroll** by holding Pad A
- **On and off** with the pads, and automatic off after 90 seconds

## 3D model

**Drag to rotate, scroll to zoom.**

```stl
solid air_mouse_part_2
facet normal -1 0 0
outer loop
vertex -14 -8.6 8.6
vertex -14 -8.6 -8.6
vertex -14 -12 -12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 -12 -12
vertex -14 -8.6 -8.6
vertex -14 8.6 -8.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 -8.6 8.6
vertex -14 -12 -12
vertex -14 -12 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 12 -12
vertex -14 -12 -12
vertex -14 8.6 -8.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 -8.6 8.6
vertex -14 -12 12
vertex -14 12 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 12 -12
vertex -14 8.6 -8.6
vertex -14 8.6 8.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 8.6 8.6
vertex -14 -8.6 8.6
vertex -14 12 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -14 12 12
vertex -14 12 -12
vertex -14 8.6 8.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 -12 -12
vertex 14 -8.6 -8.6
vertex 14 -8.6 8.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 8.6 -8.6
vertex 14 -8.6 -8.6
vertex 14 -12 -12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 -12 12
vertex 14 -12 -12
vertex 14 -8.6 8.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 8.6 -8.6
vertex 14 -12 -12
vertex 14 12 -12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 12 12
vertex 14 -12 12
vertex 14 -8.6 8.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 8.6 8.6
vertex 14 8.6 -8.6
vertex 14 12 -12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 12 12
vertex 14 -8.6 8.6
vertex 14 8.6 8.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14 8.6 8.6
vertex 14 12 -12
vertex 14 12 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14 -12 -12
vertex -14 12 -12
vertex 14 -12 -12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14 12 -12
vertex 14 12 -12
vertex 14 -12 -12
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -14 12 -12
vertex -14 12 12
vertex 14 12 -12
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -14 12 12
vertex 14 12 12
vertex 14 12 -12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14 12 12
vertex -14 -12 12
vertex 14 12 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14 -12 12
vertex 14 -12 12
vertex 14 12 12
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14 -12 12
vertex -14 -12 -12
vertex 14 -12 12
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14 -12 -12
vertex 14 -12 -12
vertex 14 -12 12
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -14 -8.6 -8.6
vertex -14 -8.6 8.6
vertex 14 -8.6 -8.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -14 -8.6 8.6
vertex 14 -8.6 8.6
vertex 14 -8.6 -8.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14 -8.6 8.6
vertex -14 8.6 8.6
vertex 14 -8.6 8.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14 8.6 8.6
vertex 14 8.6 8.6
vertex 14 -8.6 8.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14 8.6 8.6
vertex -14 8.6 -8.6
vertex 14 8.6 8.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14 8.6 -8.6
vertex 14 8.6 -8.6
vertex 14 8.6 8.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14 8.6 -8.6
vertex -14 -8.6 -8.6
vertex 14 8.6 -8.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14 -8.6 -8.6
vertex 14 -8.6 -8.6
vertex 14 8.6 -8.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 7.6 -5.3 14.5
vertex 7.6 -5.3 12.1
vertex 7.6 5.3 14.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 7.6 -5.3 12.1
vertex 7.6 5.3 12.1
vertex 7.6 5.3 14.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -4.4 5.3 14.5
vertex -4.4 5.3 12.1
vertex -4.4 -5.3 14.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -4.4 5.3 12.1
vertex -4.4 -5.3 12.1
vertex -4.4 -5.3 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.4 5.3 14.5
vertex -4.4 -5.3 14.5
vertex 7.6 5.3 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.4 -5.3 14.5
vertex 7.6 -5.3 14.5
vertex 7.6 5.3 14.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 -5.3 12.1
vertex -4.4 5.3 12.1
vertex 7.6 -5.3 12.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 5.3 12.1
vertex 7.6 5.3 12.1
vertex 7.6 -5.3 12.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.4 -5.3 14.5
vertex -4.4 -5.3 12.1
vertex 7.6 -5.3 14.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.4 -5.3 12.1
vertex 7.6 -5.3 12.1
vertex 7.6 -5.3 14.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.6 5.3 14.5
vertex 7.6 5.3 12.1
vertex -4.4 5.3 14.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.6 5.3 12.1
vertex -4.4 5.3 12.1
vertex -4.4 5.3 14.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.7 -4.5 15.3
vertex -4.7 -4.5 12
vertex -4.7 4.5 15.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.7 -4.5 12
vertex -4.7 4.5 12
vertex -4.7 4.5 15.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -12.1 4.5 15.3
vertex -12.1 4.5 12
vertex -12.1 -4.5 15.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -12.1 4.5 12
vertex -12.1 -4.5 12
vertex -12.1 -4.5 15.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.1 4.5 15.3
vertex -12.1 -4.5 15.3
vertex -4.7 4.5 15.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.1 -4.5 15.3
vertex -4.7 -4.5 15.3
vertex -4.7 4.5 15.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.1 -4.5 12
vertex -12.1 4.5 12
vertex -4.7 -4.5 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.1 4.5 12
vertex -4.7 4.5 12
vertex -4.7 -4.5 12
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -12.1 -4.5 15.3
vertex -12.1 -4.5 12
vertex -4.7 -4.5 15.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -12.1 -4.5 12
vertex -4.7 -4.5 12
vertex -4.7 -4.5 15.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 4.5 15.3
vertex -4.7 4.5 12
vertex -12.1 4.5 15.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 4.5 12
vertex -12.1 4.5 12
vertex -12.1 4.5 15.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -11.8 -3.3 14.5
vertex -11.8 -3.3 12.8
vertex -11.8 3.3 14.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -11.8 -3.3 12.8
vertex -11.8 3.3 12.8
vertex -11.8 3.3 14.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -12.3 3.3 14.5
vertex -12.3 3.3 12.8
vertex -12.3 -3.3 14.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -12.3 3.3 12.8
vertex -12.3 -3.3 12.8
vertex -12.3 -3.3 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.3 3.3 14.5
vertex -12.3 -3.3 14.5
vertex -11.8 3.3 14.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.3 -3.3 14.5
vertex -11.8 -3.3 14.5
vertex -11.8 3.3 14.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.3 -3.3 12.8
vertex -12.3 3.3 12.8
vertex -11.8 -3.3 12.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.3 3.3 12.8
vertex -11.8 3.3 12.8
vertex -11.8 -3.3 12.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -12.3 -3.3 14.5
vertex -12.3 -3.3 12.8
vertex -11.8 -3.3 14.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -12.3 -3.3 12.8
vertex -11.8 -3.3 12.8
vertex -11.8 -3.3 14.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -11.8 3.3 14.5
vertex -11.8 3.3 12.8
vertex -12.3 3.3 14.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -11.8 3.3 12.8
vertex -12.3 3.3 12.8
vertex -12.3 3.3 14.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 10.5 -8.9 16.4
vertex 10.5 -8.9 15.2
vertex 10.5 8.9 16.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 10.5 -8.9 15.2
vertex 10.5 8.9 15.2
vertex 10.5 8.9 16.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -10.5 8.9 16.4
vertex -10.5 8.9 15.2
vertex -10.5 -8.9 16.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -10.5 8.9 15.2
vertex -10.5 -8.9 15.2
vertex -10.5 -8.9 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.5 8.9 16.4
vertex -10.5 -8.9 16.4
vertex 10.5 8.9 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.5 -8.9 16.4
vertex 10.5 -8.9 16.4
vertex 10.5 8.9 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.5 -8.9 15.2
vertex -10.5 8.9 15.2
vertex 10.5 -8.9 15.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.5 8.9 15.2
vertex 10.5 8.9 15.2
vertex 10.5 -8.9 15.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -10.5 -8.9 16.4
vertex -10.5 -8.9 15.2
vertex 10.5 -8.9 16.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -10.5 -8.9 15.2
vertex 10.5 -8.9 15.2
vertex 10.5 -8.9 16.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.5 8.9 16.4
vertex 10.5 8.9 15.2
vertex -10.5 8.9 16.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.5 8.9 15.2
vertex -10.5 8.9 15.2
vertex -10.5 8.9 16.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8.9 6.4 23.4
vertex 8.9 6.4 16.4
vertex 8.9 8.9 23.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8.9 6.4 16.4
vertex 8.9 8.9 16.4
vertex 8.9 8.9 23.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8.9 8.9 23.4
vertex -8.9 8.9 16.4
vertex -8.9 6.4 23.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8.9 8.9 16.4
vertex -8.9 6.4 16.4
vertex -8.9 6.4 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.9 8.9 23.4
vertex -8.9 6.4 23.4
vertex 8.9 8.9 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.9 6.4 23.4
vertex 8.9 6.4 23.4
vertex 8.9 8.9 23.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.9 6.4 16.4
vertex -8.9 8.9 16.4
vertex 8.9 6.4 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.9 8.9 16.4
vertex 8.9 8.9 16.4
vertex 8.9 6.4 16.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.9 6.4 23.4
vertex -8.9 6.4 16.4
vertex 8.9 6.4 23.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.9 6.4 16.4
vertex 8.9 6.4 16.4
vertex 8.9 6.4 23.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8.9 8.9 23.4
vertex 8.9 8.9 16.4
vertex -8.9 8.9 23.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8.9 8.9 16.4
vertex -8.9 8.9 16.4
vertex -8.9 8.9 23.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -7.3 7.3 25.9
vertex -7.3 7.3 23.3
vertex -7.3 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -7.3 7.3 23.3
vertex -7.3 8 23.3
vertex -7.3 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8 8 25.9
vertex -8 8 23.3
vertex -8 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8 8 23.3
vertex -8 7.3 23.3
vertex -8 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8 8 25.9
vertex -8 7.3 25.9
vertex -7.3 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8 7.3 25.9
vertex -7.3 7.3 25.9
vertex -7.3 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 7.3 23.3
vertex -8 8 23.3
vertex -7.3 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 8 23.3
vertex -7.3 8 23.3
vertex -7.3 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8 7.3 25.9
vertex -8 7.3 23.3
vertex -7.3 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8 7.3 23.3
vertex -7.3 7.3 23.3
vertex -7.3 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.3 8 25.9
vertex -7.3 8 23.3
vertex -8 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.3 8 23.3
vertex -8 8 23.3
vertex -8 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.7 7.3 25.9
vertex -4.7 7.3 23.3
vertex -4.7 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.7 7.3 23.3
vertex -4.7 8 23.3
vertex -4.7 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -5.4 8 25.9
vertex -5.4 8 23.3
vertex -5.4 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -5.4 8 23.3
vertex -5.4 7.3 23.3
vertex -5.4 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.4 8 25.9
vertex -5.4 7.3 25.9
vertex -4.7 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.4 7.3 25.9
vertex -4.7 7.3 25.9
vertex -4.7 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.4 7.3 23.3
vertex -5.4 8 23.3
vertex -4.7 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.4 8 23.3
vertex -4.7 8 23.3
vertex -4.7 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -5.4 7.3 25.9
vertex -5.4 7.3 23.3
vertex -4.7 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -5.4 7.3 23.3
vertex -4.7 7.3 23.3
vertex -4.7 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 8 25.9
vertex -4.7 8 23.3
vertex -5.4 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 8 23.3
vertex -5.4 8 23.3
vertex -5.4 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -2.2 7.3 25.9
vertex -2.2 7.3 23.3
vertex -2.2 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -2.2 7.3 23.3
vertex -2.2 8 23.3
vertex -2.2 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.9 8 25.9
vertex -2.9 8 23.3
vertex -2.9 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.9 8 23.3
vertex -2.9 7.3 23.3
vertex -2.9 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.9 8 25.9
vertex -2.9 7.3 25.9
vertex -2.2 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.9 7.3 25.9
vertex -2.2 7.3 25.9
vertex -2.2 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.9 7.3 23.3
vertex -2.9 8 23.3
vertex -2.2 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.9 8 23.3
vertex -2.2 8 23.3
vertex -2.2 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.9 7.3 25.9
vertex -2.9 7.3 23.3
vertex -2.2 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.9 7.3 23.3
vertex -2.2 7.3 23.3
vertex -2.2 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.2 8 25.9
vertex -2.2 8 23.3
vertex -2.9 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.2 8 23.3
vertex -2.9 8 23.3
vertex -2.9 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.3 7.3 25.9
vertex 0.3 7.3 23.3
vertex 0.3 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.3 7.3 23.3
vertex 0.3 8 23.3
vertex 0.3 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.3 8 25.9
vertex -0.3 8 23.3
vertex -0.3 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.3 8 23.3
vertex -0.3 7.3 23.3
vertex -0.3 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.3 8 25.9
vertex -0.3 7.3 25.9
vertex 0.3 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.3 7.3 25.9
vertex 0.3 7.3 25.9
vertex 0.3 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.3 7.3 23.3
vertex -0.3 8 23.3
vertex 0.3 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.3 8 23.3
vertex 0.3 8 23.3
vertex 0.3 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -0.3 7.3 25.9
vertex -0.3 7.3 23.3
vertex 0.3 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -0.3 7.3 23.3
vertex 0.3 7.3 23.3
vertex 0.3 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 0.3 8 25.9
vertex 0.3 8 23.3
vertex -0.3 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 0.3 8 23.3
vertex -0.3 8 23.3
vertex -0.3 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 2.9 7.3 25.9
vertex 2.9 7.3 23.3
vertex 2.9 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 2.9 7.3 23.3
vertex 2.9 8 23.3
vertex 2.9 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 2.2 8 25.9
vertex 2.2 8 23.3
vertex 2.2 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 2.2 8 23.3
vertex 2.2 7.3 23.3
vertex 2.2 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.2 8 25.9
vertex 2.2 7.3 25.9
vertex 2.9 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.2 7.3 25.9
vertex 2.9 7.3 25.9
vertex 2.9 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 7.3 23.3
vertex 2.2 8 23.3
vertex 2.9 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 8 23.3
vertex 2.9 8 23.3
vertex 2.9 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 2.2 7.3 25.9
vertex 2.2 7.3 23.3
vertex 2.9 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 2.2 7.3 23.3
vertex 2.9 7.3 23.3
vertex 2.9 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 2.9 8 25.9
vertex 2.9 8 23.3
vertex 2.2 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 2.9 8 23.3
vertex 2.2 8 23.3
vertex 2.2 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.4 7.3 25.9
vertex 5.4 7.3 23.3
vertex 5.4 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.4 7.3 23.3
vertex 5.4 8 23.3
vertex 5.4 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 4.7 8 25.9
vertex 4.7 8 23.3
vertex 4.7 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 4.7 8 23.3
vertex 4.7 7.3 23.3
vertex 4.7 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.7 8 25.9
vertex 4.7 7.3 25.9
vertex 5.4 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.7 7.3 25.9
vertex 5.4 7.3 25.9
vertex 5.4 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 7.3 23.3
vertex 4.7 8 23.3
vertex 5.4 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 8 23.3
vertex 5.4 8 23.3
vertex 5.4 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.7 7.3 25.9
vertex 4.7 7.3 23.3
vertex 5.4 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.7 7.3 23.3
vertex 5.4 7.3 23.3
vertex 5.4 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.4 8 25.9
vertex 5.4 8 23.3
vertex 4.7 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.4 8 23.3
vertex 4.7 8 23.3
vertex 4.7 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8 7.3 25.9
vertex 8 7.3 23.3
vertex 8 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8 7.3 23.3
vertex 8 8 23.3
vertex 8 8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 7.3 8 25.9
vertex 7.3 8 23.3
vertex 7.3 7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 7.3 8 23.3
vertex 7.3 7.3 23.3
vertex 7.3 7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.3 8 25.9
vertex 7.3 7.3 25.9
vertex 8 8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.3 7.3 25.9
vertex 8 7.3 25.9
vertex 8 8 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.3 7.3 23.3
vertex 7.3 8 23.3
vertex 8 7.3 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.3 8 23.3
vertex 8 8 23.3
vertex 8 7.3 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 7.3 25.9
vertex 7.3 7.3 23.3
vertex 8 7.3 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 7.3 23.3
vertex 8 7.3 23.3
vertex 8 7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8 8 25.9
vertex 8 8 23.3
vertex 7.3 8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8 8 23.3
vertex 7.3 8 23.3
vertex 7.3 8 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8.9 -8.9 23.4
vertex 8.9 -8.9 16.4
vertex 8.9 -6.4 23.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8.9 -8.9 16.4
vertex 8.9 -6.4 16.4
vertex 8.9 -6.4 23.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8.9 -6.4 23.4
vertex -8.9 -6.4 16.4
vertex -8.9 -8.9 23.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8.9 -6.4 16.4
vertex -8.9 -8.9 16.4
vertex -8.9 -8.9 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.9 -6.4 23.4
vertex -8.9 -8.9 23.4
vertex 8.9 -6.4 23.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.9 -8.9 23.4
vertex 8.9 -8.9 23.4
vertex 8.9 -6.4 23.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.9 -8.9 16.4
vertex -8.9 -6.4 16.4
vertex 8.9 -8.9 16.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.9 -6.4 16.4
vertex 8.9 -6.4 16.4
vertex 8.9 -8.9 16.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.9 -8.9 23.4
vertex -8.9 -8.9 16.4
vertex 8.9 -8.9 23.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.9 -8.9 16.4
vertex 8.9 -8.9 16.4
vertex 8.9 -8.9 23.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8.9 -6.4 23.4
vertex 8.9 -6.4 16.4
vertex -8.9 -6.4 23.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8.9 -6.4 16.4
vertex -8.9 -6.4 16.4
vertex -8.9 -6.4 23.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -7.3 -8 25.9
vertex -7.3 -8 23.3
vertex -7.3 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -7.3 -8 23.3
vertex -7.3 -7.3 23.3
vertex -7.3 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8 -7.3 25.9
vertex -8 -7.3 23.3
vertex -8 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -8 -7.3 23.3
vertex -8 -8 23.3
vertex -8 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8 -7.3 25.9
vertex -8 -8 25.9
vertex -7.3 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8 -8 25.9
vertex -7.3 -8 25.9
vertex -7.3 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 -8 23.3
vertex -8 -7.3 23.3
vertex -7.3 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 -7.3 23.3
vertex -7.3 -7.3 23.3
vertex -7.3 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8 -8 25.9
vertex -8 -8 23.3
vertex -7.3 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8 -8 23.3
vertex -7.3 -8 23.3
vertex -7.3 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.3 -7.3 25.9
vertex -7.3 -7.3 23.3
vertex -8 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.3 -7.3 23.3
vertex -8 -7.3 23.3
vertex -8 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.7 -8 25.9
vertex -4.7 -8 23.3
vertex -4.7 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.7 -8 23.3
vertex -4.7 -7.3 23.3
vertex -4.7 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -5.4 -7.3 25.9
vertex -5.4 -7.3 23.3
vertex -5.4 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -5.4 -7.3 23.3
vertex -5.4 -8 23.3
vertex -5.4 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.4 -7.3 25.9
vertex -5.4 -8 25.9
vertex -4.7 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.4 -8 25.9
vertex -4.7 -8 25.9
vertex -4.7 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.4 -8 23.3
vertex -5.4 -7.3 23.3
vertex -4.7 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.4 -7.3 23.3
vertex -4.7 -7.3 23.3
vertex -4.7 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -5.4 -8 25.9
vertex -5.4 -8 23.3
vertex -4.7 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -5.4 -8 23.3
vertex -4.7 -8 23.3
vertex -4.7 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 -7.3 25.9
vertex -4.7 -7.3 23.3
vertex -5.4 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 -7.3 23.3
vertex -5.4 -7.3 23.3
vertex -5.4 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -2.2 -8 25.9
vertex -2.2 -8 23.3
vertex -2.2 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -2.2 -8 23.3
vertex -2.2 -7.3 23.3
vertex -2.2 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.9 -7.3 25.9
vertex -2.9 -7.3 23.3
vertex -2.9 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.9 -7.3 23.3
vertex -2.9 -8 23.3
vertex -2.9 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.9 -7.3 25.9
vertex -2.9 -8 25.9
vertex -2.2 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.9 -8 25.9
vertex -2.2 -8 25.9
vertex -2.2 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.9 -8 23.3
vertex -2.9 -7.3 23.3
vertex -2.2 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.9 -7.3 23.3
vertex -2.2 -7.3 23.3
vertex -2.2 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.9 -8 25.9
vertex -2.9 -8 23.3
vertex -2.2 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.9 -8 23.3
vertex -2.2 -8 23.3
vertex -2.2 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.2 -7.3 25.9
vertex -2.2 -7.3 23.3
vertex -2.9 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.2 -7.3 23.3
vertex -2.9 -7.3 23.3
vertex -2.9 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.3 -8 25.9
vertex 0.3 -8 23.3
vertex 0.3 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.3 -8 23.3
vertex 0.3 -7.3 23.3
vertex 0.3 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.3 -7.3 25.9
vertex -0.3 -7.3 23.3
vertex -0.3 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.3 -7.3 23.3
vertex -0.3 -8 23.3
vertex -0.3 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.3 -7.3 25.9
vertex -0.3 -8 25.9
vertex 0.3 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.3 -8 25.9
vertex 0.3 -8 25.9
vertex 0.3 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.3 -8 23.3
vertex -0.3 -7.3 23.3
vertex 0.3 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.3 -7.3 23.3
vertex 0.3 -7.3 23.3
vertex 0.3 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -0.3 -8 25.9
vertex -0.3 -8 23.3
vertex 0.3 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -0.3 -8 23.3
vertex 0.3 -8 23.3
vertex 0.3 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 0.3 -7.3 25.9
vertex 0.3 -7.3 23.3
vertex -0.3 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 0.3 -7.3 23.3
vertex -0.3 -7.3 23.3
vertex -0.3 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 2.9 -8 25.9
vertex 2.9 -8 23.3
vertex 2.9 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 2.9 -8 23.3
vertex 2.9 -7.3 23.3
vertex 2.9 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 2.2 -7.3 25.9
vertex 2.2 -7.3 23.3
vertex 2.2 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 2.2 -7.3 23.3
vertex 2.2 -8 23.3
vertex 2.2 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.2 -7.3 25.9
vertex 2.2 -8 25.9
vertex 2.9 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.2 -8 25.9
vertex 2.9 -8 25.9
vertex 2.9 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 -8 23.3
vertex 2.2 -7.3 23.3
vertex 2.9 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 -7.3 23.3
vertex 2.9 -7.3 23.3
vertex 2.9 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 2.2 -8 25.9
vertex 2.2 -8 23.3
vertex 2.9 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 2.2 -8 23.3
vertex 2.9 -8 23.3
vertex 2.9 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 2.9 -7.3 25.9
vertex 2.9 -7.3 23.3
vertex 2.2 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 2.9 -7.3 23.3
vertex 2.2 -7.3 23.3
vertex 2.2 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.4 -8 25.9
vertex 5.4 -8 23.3
vertex 5.4 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.4 -8 23.3
vertex 5.4 -7.3 23.3
vertex 5.4 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 4.7 -7.3 25.9
vertex 4.7 -7.3 23.3
vertex 4.7 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 4.7 -7.3 23.3
vertex 4.7 -8 23.3
vertex 4.7 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.7 -7.3 25.9
vertex 4.7 -8 25.9
vertex 5.4 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.7 -8 25.9
vertex 5.4 -8 25.9
vertex 5.4 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 -8 23.3
vertex 4.7 -7.3 23.3
vertex 5.4 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 -7.3 23.3
vertex 5.4 -7.3 23.3
vertex 5.4 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.7 -8 25.9
vertex 4.7 -8 23.3
vertex 5.4 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.7 -8 23.3
vertex 5.4 -8 23.3
vertex 5.4 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.4 -7.3 25.9
vertex 5.4 -7.3 23.3
vertex 4.7 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.4 -7.3 23.3
vertex 4.7 -7.3 23.3
vertex 4.7 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8 -8 25.9
vertex 8 -8 23.3
vertex 8 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8 -8 23.3
vertex 8 -7.3 23.3
vertex 8 -7.3 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 7.3 -7.3 25.9
vertex 7.3 -7.3 23.3
vertex 7.3 -8 25.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 7.3 -7.3 23.3
vertex 7.3 -8 23.3
vertex 7.3 -8 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.3 -7.3 25.9
vertex 7.3 -8 25.9
vertex 8 -7.3 25.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.3 -8 25.9
vertex 8 -8 25.9
vertex 8 -7.3 25.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.3 -8 23.3
vertex 7.3 -7.3 23.3
vertex 8 -8 23.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.3 -7.3 23.3
vertex 8 -7.3 23.3
vertex 8 -8 23.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 -8 25.9
vertex 7.3 -8 23.3
vertex 8 -8 25.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 -8 23.3
vertex 8 -8 23.3
vertex 8 -8 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8 -7.3 25.9
vertex 8 -7.3 23.3
vertex 7.3 -7.3 25.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8 -7.3 23.3
vertex 7.3 -7.3 23.3
vertex 7.3 -7.3 25.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 10.5 12.2 8
vertex 10.5 12.2 -8
vertex 10.5 13.8 8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 10.5 12.2 -8
vertex 10.5 13.8 -8
vertex 10.5 13.8 8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -10.5 13.8 8
vertex -10.5 13.8 -8
vertex -10.5 12.2 8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -10.5 13.8 -8
vertex -10.5 12.2 -8
vertex -10.5 12.2 8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.5 13.8 8
vertex -10.5 12.2 8
vertex 10.5 13.8 8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.5 12.2 8
vertex 10.5 12.2 8
vertex 10.5 13.8 8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.5 12.2 -8
vertex -10.5 13.8 -8
vertex 10.5 12.2 -8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.5 13.8 -8
vertex 10.5 13.8 -8
vertex 10.5 12.2 -8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -10.5 12.2 8
vertex -10.5 12.2 -8
vertex 10.5 12.2 8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -10.5 12.2 -8
vertex 10.5 12.2 -8
vertex 10.5 12.2 8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.5 13.8 8
vertex 10.5 13.8 -8
vertex -10.5 13.8 8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.5 13.8 -8
vertex -10.5 13.8 -8
vertex -10.5 13.8 8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 9.5 13.6 -6
vertex 9.5 13.6 -7.2
vertex 9.5 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 9.5 13.6 -7.2
vertex 9.5 15 -7.2
vertex 9.5 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 8.3 15 -6
vertex 8.3 15 -7.2
vertex 8.3 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 8.3 15 -7.2
vertex 8.3 13.6 -7.2
vertex 8.3 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.3 15 -6
vertex 8.3 13.6 -6
vertex 9.5 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.3 13.6 -6
vertex 9.5 13.6 -6
vertex 9.5 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.3 13.6 -7.2
vertex 8.3 15 -7.2
vertex 9.5 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.3 15 -7.2
vertex 9.5 15 -7.2
vertex 9.5 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 8.3 13.6 -6
vertex 8.3 13.6 -7.2
vertex 9.5 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 8.3 13.6 -7.2
vertex 9.5 13.6 -7.2
vertex 9.5 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 9.5 15 -6
vertex 9.5 15 -7.2
vertex 8.3 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 9.5 15 -7.2
vertex 8.3 15 -7.2
vertex 8.3 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 7 13.6 -6
vertex 7 13.6 -7.2
vertex 7 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 7 13.6 -7.2
vertex 7 15 -7.2
vertex 7 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 5.7 15 -6
vertex 5.7 15 -7.2
vertex 5.7 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 5.7 15 -7.2
vertex 5.7 13.6 -7.2
vertex 5.7 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.7 15 -6
vertex 5.7 13.6 -6
vertex 7 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.7 13.6 -6
vertex 7 13.6 -6
vertex 7 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.7 13.6 -7.2
vertex 5.7 15 -7.2
vertex 7 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.7 15 -7.2
vertex 7 15 -7.2
vertex 7 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 5.7 13.6 -6
vertex 5.7 13.6 -7.2
vertex 7 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 5.7 13.6 -7.2
vertex 7 13.6 -7.2
vertex 7 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7 15 -6
vertex 7 15 -7.2
vertex 5.7 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7 15 -7.2
vertex 5.7 15 -7.2
vertex 5.7 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 4.4 13.6 -6
vertex 4.4 13.6 -7.2
vertex 4.4 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 4.4 13.6 -7.2
vertex 4.4 15 -7.2
vertex 4.4 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 3.2 15 -6
vertex 3.2 15 -7.2
vertex 3.2 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 3.2 15 -7.2
vertex 3.2 13.6 -7.2
vertex 3.2 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.2 15 -6
vertex 3.2 13.6 -6
vertex 4.4 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.2 13.6 -6
vertex 4.4 13.6 -6
vertex 4.4 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.2 13.6 -7.2
vertex 3.2 15 -7.2
vertex 4.4 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.2 15 -7.2
vertex 4.4 15 -7.2
vertex 4.4 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.2 13.6 -6
vertex 3.2 13.6 -7.2
vertex 4.4 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.2 13.6 -7.2
vertex 4.4 13.6 -7.2
vertex 4.4 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 4.4 15 -6
vertex 4.4 15 -7.2
vertex 3.2 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 4.4 15 -7.2
vertex 3.2 15 -7.2
vertex 3.2 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 1.9 13.6 -6
vertex 1.9 13.6 -7.2
vertex 1.9 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 1.9 13.6 -7.2
vertex 1.9 15 -7.2
vertex 1.9 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 0.7 15 -6
vertex 0.7 15 -7.2
vertex 0.7 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 0.7 15 -7.2
vertex 0.7 13.6 -7.2
vertex 0.7 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.7 15 -6
vertex 0.7 13.6 -6
vertex 1.9 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.7 13.6 -6
vertex 1.9 13.6 -6
vertex 1.9 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.7 13.6 -7.2
vertex 0.7 15 -7.2
vertex 1.9 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.7 15 -7.2
vertex 1.9 15 -7.2
vertex 1.9 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 0.7 13.6 -6
vertex 0.7 13.6 -7.2
vertex 1.9 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 0.7 13.6 -7.2
vertex 1.9 13.6 -7.2
vertex 1.9 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 1.9 15 -6
vertex 1.9 15 -7.2
vertex 0.7 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 1.9 15 -7.2
vertex 0.7 15 -7.2
vertex 0.7 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -0.7 13.6 -6
vertex -0.7 13.6 -7.2
vertex -0.7 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -0.7 13.6 -7.2
vertex -0.7 15 -7.2
vertex -0.7 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -1.9 15 -6
vertex -1.9 15 -7.2
vertex -1.9 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -1.9 15 -7.2
vertex -1.9 13.6 -7.2
vertex -1.9 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1.9 15 -6
vertex -1.9 13.6 -6
vertex -0.7 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1.9 13.6 -6
vertex -0.7 13.6 -6
vertex -0.7 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -1.9 13.6 -7.2
vertex -1.9 15 -7.2
vertex -0.7 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -1.9 15 -7.2
vertex -0.7 15 -7.2
vertex -0.7 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -1.9 13.6 -6
vertex -1.9 13.6 -7.2
vertex -0.7 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -1.9 13.6 -7.2
vertex -0.7 13.6 -7.2
vertex -0.7 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -0.7 15 -6
vertex -0.7 15 -7.2
vertex -1.9 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -0.7 15 -7.2
vertex -1.9 15 -7.2
vertex -1.9 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -3.2 13.6 -6
vertex -3.2 13.6 -7.2
vertex -3.2 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -3.2 13.6 -7.2
vertex -3.2 15 -7.2
vertex -3.2 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -4.4 15 -6
vertex -4.4 15 -7.2
vertex -4.4 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -4.4 15 -7.2
vertex -4.4 13.6 -7.2
vertex -4.4 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.4 15 -6
vertex -4.4 13.6 -6
vertex -3.2 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.4 13.6 -6
vertex -3.2 13.6 -6
vertex -3.2 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 13.6 -7.2
vertex -4.4 15 -7.2
vertex -3.2 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 15 -7.2
vertex -3.2 15 -7.2
vertex -3.2 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.4 13.6 -6
vertex -4.4 13.6 -7.2
vertex -3.2 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.4 13.6 -7.2
vertex -3.2 13.6 -7.2
vertex -3.2 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -3.2 15 -6
vertex -3.2 15 -7.2
vertex -4.4 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -3.2 15 -7.2
vertex -4.4 15 -7.2
vertex -4.4 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -5.7 13.6 -6
vertex -5.7 13.6 -7.2
vertex -5.7 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -5.7 13.6 -7.2
vertex -5.7 15 -7.2
vertex -5.7 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -7 15 -6
vertex -7 15 -7.2
vertex -7 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -7 15 -7.2
vertex -7 13.6 -7.2
vertex -7 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 15 -6
vertex -7 13.6 -6
vertex -5.7 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 13.6 -6
vertex -5.7 13.6 -6
vertex -5.7 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7 13.6 -7.2
vertex -7 15 -7.2
vertex -5.7 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7 15 -7.2
vertex -5.7 15 -7.2
vertex -5.7 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7 13.6 -6
vertex -7 13.6 -7.2
vertex -5.7 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7 13.6 -7.2
vertex -5.7 13.6 -7.2
vertex -5.7 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.7 15 -6
vertex -5.7 15 -7.2
vertex -7 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.7 15 -7.2
vertex -7 15 -7.2
vertex -7 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -8.3 13.6 -6
vertex -8.3 13.6 -7.2
vertex -8.3 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -8.3 13.6 -7.2
vertex -8.3 15 -7.2
vertex -8.3 15 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -9.5 15 -6
vertex -9.5 15 -7.2
vertex -9.5 13.6 -6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -9.5 15 -7.2
vertex -9.5 13.6 -7.2
vertex -9.5 13.6 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -9.5 15 -6
vertex -9.5 13.6 -6
vertex -8.3 15 -6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -9.5 13.6 -6
vertex -8.3 13.6 -6
vertex -8.3 15 -6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -9.5 13.6 -7.2
vertex -9.5 15 -7.2
vertex -8.3 13.6 -7.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -9.5 15 -7.2
vertex -8.3 15 -7.2
vertex -8.3 13.6 -7.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -9.5 13.6 -6
vertex -9.5 13.6 -7.2
vertex -8.3 13.6 -6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -9.5 13.6 -7.2
vertex -8.3 13.6 -7.2
vertex -8.3 13.6 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -8.3 15 -6
vertex -8.3 15 -7.2
vertex -9.5 15 -6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -8.3 15 -7.2
vertex -9.5 15 -7.2
vertex -9.5 15 -6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 1.5 13.7 2.7
vertex 1.5 13.7 -1.5
vertex 1.5 14.7 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 1.5 13.7 -1.5
vertex 1.5 14.7 -1.5
vertex 1.5 14.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.7 14.7 2.7
vertex -2.7 14.7 -1.5
vertex -2.7 13.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.7 14.7 -1.5
vertex -2.7 13.7 -1.5
vertex -2.7 13.7 2.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.7 14.7 2.7
vertex -2.7 13.7 2.7
vertex 1.5 14.7 2.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.7 13.7 2.7
vertex 1.5 13.7 2.7
vertex 1.5 14.7 2.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.7 13.7 -1.5
vertex -2.7 14.7 -1.5
vertex 1.5 13.7 -1.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.7 14.7 -1.5
vertex 1.5 14.7 -1.5
vertex 1.5 13.7 -1.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.7 13.7 2.7
vertex -2.7 13.7 -1.5
vertex 1.5 13.7 2.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.7 13.7 -1.5
vertex 1.5 13.7 -1.5
vertex 1.5 13.7 2.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 1.5 14.7 2.7
vertex 1.5 14.7 -1.5
vertex -2.7 14.7 2.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 1.5 14.7 -1.5
vertex -2.7 14.7 -1.5
vertex -2.7 14.7 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 1.2 13.7 6.7
vertex 1.2 13.7 4.5
vertex 1.2 14.9 6.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 1.2 13.7 4.5
vertex 1.2 14.9 4.5
vertex 1.2 14.9 6.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.4 14.9 6.7
vertex -2.4 14.9 4.5
vertex -2.4 13.7 6.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.4 14.9 4.5
vertex -2.4 13.7 4.5
vertex -2.4 13.7 6.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.4 14.9 6.7
vertex -2.4 13.7 6.7
vertex 1.2 14.9 6.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.4 13.7 6.7
vertex 1.2 13.7 6.7
vertex 1.2 14.9 6.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.4 13.7 4.5
vertex -2.4 14.9 4.5
vertex 1.2 13.7 4.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.4 14.9 4.5
vertex 1.2 14.9 4.5
vertex 1.2 13.7 4.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.4 13.7 6.7
vertex -2.4 13.7 4.5
vertex 1.2 13.7 6.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -2.4 13.7 4.5
vertex 1.2 13.7 4.5
vertex 1.2 13.7 6.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 1.2 14.9 6.7
vertex 1.2 14.9 4.5
vertex -2.4 14.9 6.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 1.2 14.9 4.5
vertex -2.4 14.9 4.5
vertex -2.4 14.9 6.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -5.5 13.7 -2
vertex -5.5 13.7 -3.2
vertex -5.5 14.5 -2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -5.5 13.7 -3.2
vertex -5.5 14.5 -3.2
vertex -5.5 14.5 -2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -7.3 14.5 -2
vertex -7.3 14.5 -3.2
vertex -7.3 13.7 -2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -7.3 14.5 -3.2
vertex -7.3 13.7 -3.2
vertex -7.3 13.7 -2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.3 14.5 -2
vertex -7.3 13.7 -2
vertex -5.5 14.5 -2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.3 13.7 -2
vertex -5.5 13.7 -2
vertex -5.5 14.5 -2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.3 13.7 -3.2
vertex -7.3 14.5 -3.2
vertex -5.5 13.7 -3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.3 14.5 -3.2
vertex -5.5 14.5 -3.2
vertex -5.5 13.7 -3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.3 13.7 -2
vertex -7.3 13.7 -3.2
vertex -5.5 13.7 -2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.3 13.7 -3.2
vertex -5.5 13.7 -3.2
vertex -5.5 13.7 -2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.5 14.5 -2
vertex -5.5 14.5 -3.2
vertex -7.3 14.5 -2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.5 14.5 -3.2
vertex -7.3 14.5 -3.2
vertex -7.3 14.5 -2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.5 13.7 3.9
vertex 5.5 13.7 2.9
vertex 5.5 14.4 3.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.5 13.7 2.9
vertex 5.5 14.4 2.9
vertex 5.5 14.4 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 3.7 14.4 3.9
vertex 3.7 14.4 2.9
vertex 3.7 13.7 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 3.7 14.4 2.9
vertex 3.7 13.7 2.9
vertex 3.7 13.7 3.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.7 14.4 3.9
vertex 3.7 13.7 3.9
vertex 5.5 14.4 3.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.7 13.7 3.9
vertex 5.5 13.7 3.9
vertex 5.5 14.4 3.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.7 13.7 2.9
vertex 3.7 14.4 2.9
vertex 5.5 13.7 2.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.7 14.4 2.9
vertex 5.5 14.4 2.9
vertex 5.5 13.7 2.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.7 13.7 3.9
vertex 3.7 13.7 2.9
vertex 5.5 13.7 3.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.7 13.7 2.9
vertex 5.5 13.7 2.9
vertex 5.5 13.7 3.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.5 14.4 3.9
vertex 5.5 14.4 2.9
vertex 3.7 14.4 3.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.5 14.4 2.9
vertex 3.7 14.4 2.9
vertex 3.7 14.4 3.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.5 13.7 2.4
vertex 5.5 13.7 1.4
vertex 5.5 14.4 2.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 5.5 13.7 1.4
vertex 5.5 14.4 1.4
vertex 5.5 14.4 2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 3.7 14.4 2.4
vertex 3.7 14.4 1.4
vertex 3.7 13.7 2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 3.7 14.4 1.4
vertex 3.7 13.7 1.4
vertex 3.7 13.7 2.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.7 14.4 2.4
vertex 3.7 13.7 2.4
vertex 5.5 14.4 2.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.7 13.7 2.4
vertex 5.5 13.7 2.4
vertex 5.5 14.4 2.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.7 13.7 1.4
vertex 3.7 14.4 1.4
vertex 5.5 13.7 1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.7 14.4 1.4
vertex 5.5 14.4 1.4
vertex 5.5 13.7 1.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.7 13.7 2.4
vertex 3.7 13.7 1.4
vertex 5.5 13.7 2.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.7 13.7 1.4
vertex 5.5 13.7 1.4
vertex 5.5 13.7 2.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.5 14.4 2.4
vertex 5.5 14.4 1.4
vertex 3.7 14.4 2.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.5 14.4 1.4
vertex 3.7 14.4 1.4
vertex 3.7 14.4 2.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 7.9 13.7 3.1
vertex 7.9 13.7 2.1
vertex 7.9 14.4 3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 7.9 13.7 2.1
vertex 7.9 14.4 2.1
vertex 7.9 14.4 3.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 6.1 14.4 3.1
vertex 6.1 14.4 2.1
vertex 6.1 13.7 3.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 6.1 14.4 2.1
vertex 6.1 13.7 2.1
vertex 6.1 13.7 3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.1 14.4 3.1
vertex 6.1 13.7 3.1
vertex 7.9 14.4 3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.1 13.7 3.1
vertex 7.9 13.7 3.1
vertex 7.9 14.4 3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.1 13.7 2.1
vertex 6.1 14.4 2.1
vertex 7.9 13.7 2.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.1 14.4 2.1
vertex 7.9 14.4 2.1
vertex 7.9 13.7 2.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.1 13.7 3.1
vertex 6.1 13.7 2.1
vertex 7.9 13.7 3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.1 13.7 2.1
vertex 7.9 13.7 2.1
vertex 7.9 13.7 3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.9 14.4 3.1
vertex 7.9 14.4 2.1
vertex 6.1 14.4 3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.9 14.4 2.1
vertex 6.1 14.4 2.1
vertex 6.1 14.4 3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -3.7 13.7 2.9
vertex -3.7 13.7 1.9
vertex -3.7 14.4 2.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -3.7 13.7 1.9
vertex -3.7 14.4 1.9
vertex -3.7 14.4 2.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -5.5 14.4 2.9
vertex -5.5 14.4 1.9
vertex -5.5 13.7 2.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -5.5 14.4 1.9
vertex -5.5 13.7 1.9
vertex -5.5 13.7 2.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.5 14.4 2.9
vertex -5.5 13.7 2.9
vertex -3.7 14.4 2.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5.5 13.7 2.9
vertex -3.7 13.7 2.9
vertex -3.7 14.4 2.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.5 13.7 1.9
vertex -5.5 14.4 1.9
vertex -3.7 13.7 1.9
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -5.5 14.4 1.9
vertex -3.7 14.4 1.9
vertex -3.7 13.7 1.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -5.5 13.7 2.9
vertex -5.5 13.7 1.9
vertex -3.7 13.7 2.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -5.5 13.7 1.9
vertex -3.7 13.7 1.9
vertex -3.7 13.7 2.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -3.7 14.4 2.9
vertex -3.7 14.4 1.9
vertex -5.5 14.4 2.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -3.7 14.4 1.9
vertex -5.5 14.4 1.9
vertex -5.5 14.4 2.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -5.7 13.7 1.5
vertex -5.7 13.7 0.5
vertex -5.7 14.4 1.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -5.7 13.7 0.5
vertex -5.7 14.4 0.5
vertex -5.7 14.4 1.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -7.5 14.4 1.5
vertex -7.5 14.4 0.5
vertex -7.5 13.7 1.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -7.5 14.4 0.5
vertex -7.5 13.7 0.5
vertex -7.5 13.7 1.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.5 14.4 1.5
vertex -7.5 13.7 1.5
vertex -5.7 14.4 1.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.5 13.7 1.5
vertex -5.7 13.7 1.5
vertex -5.7 14.4 1.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.5 13.7 0.5
vertex -7.5 14.4 0.5
vertex -5.7 13.7 0.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.5 14.4 0.5
vertex -5.7 14.4 0.5
vertex -5.7 13.7 0.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.5 13.7 1.5
vertex -7.5 13.7 0.5
vertex -5.7 13.7 1.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.5 13.7 0.5
vertex -5.7 13.7 0.5
vertex -5.7 13.7 1.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.7 14.4 1.5
vertex -5.7 14.4 0.5
vertex -7.5 14.4 1.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.7 14.4 0.5
vertex -7.5 14.4 0.5
vertex -7.5 14.4 1.5
endloop
endfacet
facet normal 0.38 0 -0.92
outer loop
vertex -8.4 13.8 4.1
vertex -8.4 13.9 4.1
vertex -7.3 13.8 4.5
endloop
endfacet
facet normal 0.38 0 -0.92
outer loop
vertex -8.4 13.9 4.1
vertex -7.3 13.9 4.5
vertex -7.3 13.8 4.5
endloop
endfacet
facet normal 0.92 0 -0.38
outer loop
vertex -7.3 13.8 4.5
vertex -7.3 13.9 4.5
vertex -6.9 13.8 5.6
endloop
endfacet
facet normal 0.92 0 -0.38
outer loop
vertex -7.3 13.9 4.5
vertex -6.9 13.9 5.6
vertex -6.9 13.8 5.6
endloop
endfacet
facet normal 0.92 0 0.38
outer loop
vertex -6.9 13.8 5.6
vertex -6.9 13.9 5.6
vertex -7.3 13.8 6.7
endloop
endfacet
facet normal 0.92 0 0.38
outer loop
vertex -6.9 13.9 5.6
vertex -7.3 13.9 6.7
vertex -7.3 13.8 6.7
endloop
endfacet
facet normal 0.38 0 0.92
outer loop
vertex -7.3 13.8 6.7
vertex -7.3 13.9 6.7
vertex -8.4 13.8 7.1
endloop
endfacet
facet normal 0.38 0 0.92
outer loop
vertex -7.3 13.9 6.7
vertex -8.4 13.9 7.1
vertex -8.4 13.8 7.1
endloop
endfacet
facet normal -0.38 0 0.92
outer loop
vertex -8.4 13.8 7.1
vertex -8.4 13.9 7.1
vertex -9.5 13.8 6.7
endloop
endfacet
facet normal -0.38 0 0.92
outer loop
vertex -8.4 13.9 7.1
vertex -9.5 13.9 6.7
vertex -9.5 13.8 6.7
endloop
endfacet
facet normal -0.92 0 0.38
outer loop
vertex -9.5 13.8 6.7
vertex -9.5 13.9 6.7
vertex -9.9 13.8 5.6
endloop
endfacet
facet normal -0.92 0 0.38
outer loop
vertex -9.5 13.9 6.7
vertex -9.9 13.9 5.6
vertex -9.9 13.8 5.6
endloop
endfacet
facet normal -0.92 0 -0.38
outer loop
vertex -9.9 13.8 5.6
vertex -9.9 13.9 5.6
vertex -9.5 13.8 4.5
endloop
endfacet
facet normal -0.92 0 -0.38
outer loop
vertex -9.9 13.9 5.6
vertex -9.5 13.9 4.5
vertex -9.5 13.8 4.5
endloop
endfacet
facet normal -0.38 0 -0.92
outer loop
vertex -9.5 13.8 4.5
vertex -9.5 13.9 4.5
vertex -8.4 13.8 4.1
endloop
endfacet
facet normal -0.38 0 -0.92
outer loop
vertex -9.5 13.9 4.5
vertex -8.4 13.9 4.1
vertex -8.4 13.8 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.4 13.8 4.1
vertex -7.3 13.8 4.5
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.3 13.8 4.5
vertex -6.9 13.8 5.6
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -6.9 13.8 5.6
vertex -7.3 13.8 6.7
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.3 13.8 6.7
vertex -8.4 13.8 7.1
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.4 13.8 7.1
vertex -9.5 13.8 6.7
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -9.5 13.8 6.7
vertex -9.9 13.8 5.6
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -9.9 13.8 5.6
vertex -9.5 13.8 4.5
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -9.5 13.8 4.5
vertex -8.4 13.8 4.1
vertex -8.4 13.8 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.3 13.9 4.5
vertex -8.4 13.9 4.1
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -6.9 13.9 5.6
vertex -7.3 13.9 4.5
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.3 13.9 6.7
vertex -6.9 13.9 5.6
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -8.4 13.9 7.1
vertex -7.3 13.9 6.7
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -9.5 13.9 6.7
vertex -8.4 13.9 7.1
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -9.9 13.9 5.6
vertex -9.5 13.9 6.7
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -9.5 13.9 4.5
vertex -9.9 13.9 5.6
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -8.4 13.9 4.1
vertex -9.5 13.9 4.5
vertex -8.4 13.9 5.6
endloop
endfacet
facet normal 0.38 0 -0.92
outer loop
vertex 8.4 13.8 4.1
vertex 8.4 13.9 4.1
vertex 9.5 13.8 4.5
endloop
endfacet
facet normal 0.38 0 -0.92
outer loop
vertex 8.4 13.9 4.1
vertex 9.5 13.9 4.5
vertex 9.5 13.8 4.5
endloop
endfacet
facet normal 0.92 0 -0.38
outer loop
vertex 9.5 13.8 4.5
vertex 9.5 13.9 4.5
vertex 9.9 13.8 5.6
endloop
endfacet
facet normal 0.92 0 -0.38
outer loop
vertex 9.5 13.9 4.5
vertex 9.9 13.9 5.6
vertex 9.9 13.8 5.6
endloop
endfacet
facet normal 0.92 0 0.38
outer loop
vertex 9.9 13.8 5.6
vertex 9.9 13.9 5.6
vertex 9.5 13.8 6.7
endloop
endfacet
facet normal 0.92 0 0.38
outer loop
vertex 9.9 13.9 5.6
vertex 9.5 13.9 6.7
vertex 9.5 13.8 6.7
endloop
endfacet
facet normal 0.38 0 0.92
outer loop
vertex 9.5 13.8 6.7
vertex 9.5 13.9 6.7
vertex 8.4 13.8 7.1
endloop
endfacet
facet normal 0.38 0 0.92
outer loop
vertex 9.5 13.9 6.7
vertex 8.4 13.9 7.1
vertex 8.4 13.8 7.1
endloop
endfacet
facet normal -0.38 0 0.92
outer loop
vertex 8.4 13.8 7.1
vertex 8.4 13.9 7.1
vertex 7.3 13.8 6.7
endloop
endfacet
facet normal -0.38 0 0.92
outer loop
vertex 8.4 13.9 7.1
vertex 7.3 13.9 6.7
vertex 7.3 13.8 6.7
endloop
endfacet
facet normal -0.92 0 0.38
outer loop
vertex 7.3 13.8 6.7
vertex 7.3 13.9 6.7
vertex 6.9 13.8 5.6
endloop
endfacet
facet normal -0.92 0 0.38
outer loop
vertex 7.3 13.9 6.7
vertex 6.9 13.9 5.6
vertex 6.9 13.8 5.6
endloop
endfacet
facet normal -0.92 0 -0.38
outer loop
vertex 6.9 13.8 5.6
vertex 6.9 13.9 5.6
vertex 7.3 13.8 4.5
endloop
endfacet
facet normal -0.92 0 -0.38
outer loop
vertex 6.9 13.9 5.6
vertex 7.3 13.9 4.5
vertex 7.3 13.8 4.5
endloop
endfacet
facet normal -0.38 0 -0.92
outer loop
vertex 7.3 13.8 4.5
vertex 7.3 13.9 4.5
vertex 8.4 13.8 4.1
endloop
endfacet
facet normal -0.38 0 -0.92
outer loop
vertex 7.3 13.9 4.5
vertex 8.4 13.9 4.1
vertex 8.4 13.8 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 8.4 13.8 4.1
vertex 9.5 13.8 4.5
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 9.5 13.8 4.5
vertex 9.9 13.8 5.6
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 9.9 13.8 5.6
vertex 9.5 13.8 6.7
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 9.5 13.8 6.7
vertex 8.4 13.8 7.1
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 8.4 13.8 7.1
vertex 7.3 13.8 6.7
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 13.8 6.7
vertex 6.9 13.8 5.6
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.9 13.8 5.6
vertex 7.3 13.8 4.5
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 13.8 4.5
vertex 8.4 13.8 4.1
vertex 8.4 13.8 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 9.5 13.9 4.5
vertex 8.4 13.9 4.1
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 9.9 13.9 5.6
vertex 9.5 13.9 4.5
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 9.5 13.9 6.7
vertex 9.9 13.9 5.6
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8.4 13.9 7.1
vertex 9.5 13.9 6.7
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.3 13.9 6.7
vertex 8.4 13.9 7.1
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 6.9 13.9 5.6
vertex 7.3 13.9 6.7
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.3 13.9 4.5
vertex 6.9 13.9 5.6
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8.4 13.9 4.1
vertex 7.3 13.9 4.5
vertex 8.4 13.9 5.6
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -2.9 -14.2 8.7
vertex -1 -14.2 -6.1
vertex -2.9 -12.8 8.7
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -1 -14.2 -6.1
vertex -1 -12.8 -6.1
vertex -2.9 -12.8 8.7
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -13.8 -12.8 7.3
vertex -11.9 -12.8 -7.5
vertex -13.8 -14.2 7.3
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -11.9 -12.8 -7.5
vertex -11.9 -14.2 -7.5
vertex -13.8 -14.2 7.3
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -13.8 -12.8 7.3
vertex -13.8 -14.2 7.3
vertex -2.9 -12.8 8.7
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -13.8 -14.2 7.3
vertex -2.9 -14.2 8.7
vertex -2.9 -12.8 8.7
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -11.9 -14.2 -7.5
vertex -11.9 -12.8 -7.5
vertex -1 -14.2 -6.1
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -11.9 -12.8 -7.5
vertex -1 -12.8 -6.1
vertex -1 -14.2 -6.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -13.8 -14.2 7.3
vertex -11.9 -14.2 -7.5
vertex -2.9 -14.2 8.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -11.9 -14.2 -7.5
vertex -1 -14.2 -6.1
vertex -2.9 -14.2 8.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.9 -12.8 8.7
vertex -1 -12.8 -6.1
vertex -13.8 -12.8 7.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -1 -12.8 -6.1
vertex -11.9 -12.8 -7.5
vertex -13.8 -12.8 7.3
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -10.1 -15 6.3
vertex -9.9 -15 5.1
vertex -10.1 -14 6.3
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -9.9 -15 5.1
vertex -9.9 -14 5.1
vertex -10.1 -14 6.3
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -11.3 -14 6.1
vertex -11.1 -14 5
vertex -11.3 -15 6.1
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -11.1 -14 5
vertex -11.1 -15 5
vertex -11.3 -15 6.1
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -11.3 -14 6.1
vertex -11.3 -15 6.1
vertex -10.1 -14 6.3
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -11.3 -15 6.1
vertex -10.1 -15 6.3
vertex -10.1 -14 6.3
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -11.1 -15 5
vertex -11.1 -14 5
vertex -9.9 -15 5.1
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -11.1 -14 5
vertex -9.9 -14 5.1
vertex -9.9 -15 5.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -11.3 -15 6.1
vertex -11.1 -15 5
vertex -10.1 -15 6.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -11.1 -15 5
vertex -9.9 -15 5.1
vertex -10.1 -15 6.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -10.1 -14 6.3
vertex -9.9 -14 5.1
vertex -11.3 -14 6.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -9.9 -14 5.1
vertex -11.1 -14 5
vertex -11.3 -14 6.1
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -7.6 -15 6.6
vertex -7.4 -15 5.4
vertex -7.6 -14 6.6
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -7.4 -15 5.4
vertex -7.4 -14 5.4
vertex -7.6 -14 6.6
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -8.8 -14 6.5
vertex -8.6 -14 5.3
vertex -8.8 -15 6.5
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -8.6 -14 5.3
vertex -8.6 -15 5.3
vertex -8.8 -15 6.5
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -8.8 -14 6.5
vertex -8.8 -15 6.5
vertex -7.6 -14 6.6
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -8.8 -15 6.5
vertex -7.6 -15 6.6
vertex -7.6 -14 6.6
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -8.6 -15 5.3
vertex -8.6 -14 5.3
vertex -7.4 -15 5.4
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -8.6 -14 5.3
vertex -7.4 -14 5.4
vertex -7.4 -15 5.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.8 -15 6.5
vertex -8.6 -15 5.3
vertex -7.6 -15 6.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -8.6 -15 5.3
vertex -7.4 -15 5.4
vertex -7.6 -15 6.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.6 -14 6.6
vertex -7.4 -14 5.4
vertex -8.8 -14 6.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.4 -14 5.4
vertex -8.6 -14 5.3
vertex -8.8 -14 6.5
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -5.1 -15 7
vertex -4.9 -15 5.8
vertex -5.1 -14 7
endloop
endfacet
facet normal 0.99 0 0.13
outer loop
vertex -4.9 -15 5.8
vertex -4.9 -14 5.8
vertex -5.1 -14 7
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -6.3 -14 6.8
vertex -6.1 -14 5.6
vertex -6.3 -15 6.8
endloop
endfacet
facet normal -0.99 0 -0.13
outer loop
vertex -6.1 -14 5.6
vertex -6.1 -15 5.6
vertex -6.3 -15 6.8
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -6.3 -14 6.8
vertex -6.3 -15 6.8
vertex -5.1 -14 7
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex -6.3 -15 6.8
vertex -5.1 -15 7
vertex -5.1 -14 7
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -6.1 -15 5.6
vertex -6.1 -14 5.6
vertex -4.9 -15 5.8
endloop
endfacet
facet normal 0.13 0 -0.99
outer loop
vertex -6.1 -14 5.6
vertex -4.9 -14 5.8
vertex -4.9 -15 5.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -6.3 -15 6.8
vertex -6.1 -15 5.6
vertex -5.1 -15 7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -6.1 -15 5.6
vertex -4.9 -15 5.8
vertex -5.1 -15 7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -5.1 -14 7
vertex -4.9 -14 5.8
vertex -6.3 -14 6.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.9 -14 5.8
vertex -6.1 -14 5.6
vertex -6.3 -14 6.8
endloop
endfacet
facet normal 0.5 0 -0.87
outer loop
vertex -6.7 -14.6 -5.1
vertex -6.7 -14.1 -5.1
vertex -4 -14.6 -3.5
endloop
endfacet
facet normal 0.5 0 -0.87
outer loop
vertex -6.7 -14.1 -5.1
vertex -4 -14.1 -3.5
vertex -4 -14.6 -3.5
endloop
endfacet
facet normal 0.97 0 -0.26
outer loop
vertex -4 -14.6 -3.5
vertex -4 -14.1 -3.5
vertex -3.2 -14.6 -0.6
endloop
endfacet
facet normal 0.97 0 -0.26
outer loop
vertex -4 -14.1 -3.5
vertex -3.2 -14.1 -0.6
vertex -3.2 -14.6 -0.6
endloop
endfacet
facet normal 0.87 0 0.5
outer loop
vertex -3.2 -14.6 -0.6
vertex -3.2 -14.1 -0.6
vertex -4.7 -14.6 2.1
endloop
endfacet
facet normal 0.87 0 0.5
outer loop
vertex -3.2 -14.1 -0.6
vertex -4.7 -14.1 2.1
vertex -4.7 -14.6 2.1
endloop
endfacet
facet normal 0.26 0 0.97
outer loop
vertex -4.7 -14.6 2.1
vertex -4.7 -14.1 2.1
vertex -7.7 -14.6 2.9
endloop
endfacet
facet normal 0.26 0 0.97
outer loop
vertex -4.7 -14.1 2.1
vertex -7.7 -14.1 2.9
vertex -7.7 -14.6 2.9
endloop
endfacet
facet normal -0.5 0 0.87
outer loop
vertex -7.7 -14.6 2.9
vertex -7.7 -14.1 2.9
vertex -10.4 -14.6 1.4
endloop
endfacet
facet normal -0.5 0 0.87
outer loop
vertex -7.7 -14.1 2.9
vertex -10.4 -14.1 1.4
vertex -10.4 -14.6 1.4
endloop
endfacet
facet normal -0.97 0 0.26
outer loop
vertex -10.4 -14.6 1.4
vertex -10.4 -14.1 1.4
vertex -11.1 -14.6 -1.6
endloop
endfacet
facet normal -0.97 0 0.26
outer loop
vertex -10.4 -14.1 1.4
vertex -11.1 -14.1 -1.6
vertex -11.1 -14.6 -1.6
endloop
endfacet
facet normal -0.87 0 -0.5
outer loop
vertex -11.1 -14.6 -1.6
vertex -11.1 -14.1 -1.6
vertex -9.6 -14.6 -4.3
endloop
endfacet
facet normal -0.87 0 -0.5
outer loop
vertex -11.1 -14.1 -1.6
vertex -9.6 -14.1 -4.3
vertex -9.6 -14.6 -4.3
endloop
endfacet
facet normal -0.26 0 -0.97
outer loop
vertex -9.6 -14.6 -4.3
vertex -9.6 -14.1 -4.3
vertex -6.7 -14.6 -5.1
endloop
endfacet
facet normal -0.26 0 -0.97
outer loop
vertex -9.6 -14.1 -4.3
vertex -6.7 -14.1 -5.1
vertex -6.7 -14.6 -5.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -6.7 -14.6 -5.1
vertex -4 -14.6 -3.5
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4 -14.6 -3.5
vertex -3.2 -14.6 -0.6
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -3.2 -14.6 -0.6
vertex -4.7 -14.6 2.1
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.7 -14.6 2.1
vertex -7.7 -14.6 2.9
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -7.7 -14.6 2.9
vertex -10.4 -14.6 1.4
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -10.4 -14.6 1.4
vertex -11.1 -14.6 -1.6
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -11.1 -14.6 -1.6
vertex -9.6 -14.6 -4.3
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -9.6 -14.6 -4.3
vertex -6.7 -14.6 -5.1
vertex -7.2 -14.6 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4 -14.1 -3.5
vertex -6.7 -14.1 -5.1
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -3.2 -14.1 -0.6
vertex -4 -14.1 -3.5
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -4.7 -14.1 2.1
vertex -3.2 -14.1 -0.6
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -7.7 -14.1 2.9
vertex -4.7 -14.1 2.1
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -10.4 -14.1 1.4
vertex -7.7 -14.1 2.9
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -11.1 -14.1 -1.6
vertex -10.4 -14.1 1.4
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -9.6 -14.1 -4.3
vertex -11.1 -14.1 -1.6
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -6.7 -14.1 -5.1
vertex -9.6 -14.1 -4.3
vertex -7.2 -14.1 -1.1
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 13 -14.2 8.7
vertex 12.4 -14.2 -6.3
vertex 13 -12.8 8.7
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 12.4 -14.2 -6.3
vertex 12.4 -12.8 -6.3
vertex 13 -12.8 8.7
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 2 -12.8 9.1
vertex 1.4 -12.8 -5.9
vertex 2 -14.2 9.1
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 1.4 -12.8 -5.9
vertex 1.4 -14.2 -5.9
vertex 2 -14.2 9.1
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 2 -12.8 9.1
vertex 2 -14.2 9.1
vertex 13 -12.8 8.7
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 2 -14.2 9.1
vertex 13 -14.2 8.7
vertex 13 -12.8 8.7
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 1.4 -14.2 -5.9
vertex 1.4 -12.8 -5.9
vertex 12.4 -14.2 -6.3
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 1.4 -12.8 -5.9
vertex 12.4 -12.8 -6.3
vertex 12.4 -14.2 -6.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 2 -14.2 9.1
vertex 1.4 -14.2 -5.9
vertex 13 -14.2 8.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 1.4 -14.2 -5.9
vertex 12.4 -14.2 -6.3
vertex 13 -14.2 8.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 13 -12.8 8.7
vertex 12.4 -12.8 -6.3
vertex 2 -12.8 9.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 12.4 -12.8 -6.3
vertex 1.4 -12.8 -5.9
vertex 2 -12.8 9.1
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 5.5 -15 7.5
vertex 5.5 -15 6.3
vertex 5.5 -14 7.5
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 5.5 -15 6.3
vertex 5.5 -14 6.3
vertex 5.5 -14 7.5
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 4.3 -14 7.5
vertex 4.3 -14 6.3
vertex 4.3 -15 7.5
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 4.3 -14 6.3
vertex 4.3 -15 6.3
vertex 4.3 -15 7.5
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 4.3 -14 7.5
vertex 4.3 -15 7.5
vertex 5.5 -14 7.5
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 4.3 -15 7.5
vertex 5.5 -15 7.5
vertex 5.5 -14 7.5
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 4.3 -15 6.3
vertex 4.3 -14 6.3
vertex 5.5 -15 6.3
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 4.3 -14 6.3
vertex 5.5 -14 6.3
vertex 5.5 -15 6.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.3 -15 7.5
vertex 4.3 -15 6.3
vertex 5.5 -15 7.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.3 -15 6.3
vertex 5.5 -15 6.3
vertex 5.5 -15 7.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.5 -14 7.5
vertex 5.5 -14 6.3
vertex 4.3 -14 7.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 5.5 -14 6.3
vertex 4.3 -14 6.3
vertex 4.3 -14 7.5
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 8 -15 7.4
vertex 8 -15 6.2
vertex 8 -14 7.4
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 8 -15 6.2
vertex 8 -14 6.2
vertex 8 -14 7.4
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 6.8 -14 7.4
vertex 6.8 -14 6.2
vertex 6.8 -15 7.4
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 6.8 -14 6.2
vertex 6.8 -15 6.2
vertex 6.8 -15 7.4
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 6.8 -14 7.4
vertex 6.8 -15 7.4
vertex 8 -14 7.4
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 6.8 -15 7.4
vertex 8 -15 7.4
vertex 8 -14 7.4
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 6.8 -15 6.2
vertex 6.8 -14 6.2
vertex 8 -15 6.2
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 6.8 -14 6.2
vertex 8 -14 6.2
vertex 8 -15 6.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.8 -15 7.4
vertex 6.8 -15 6.2
vertex 8 -15 7.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.8 -15 6.2
vertex 8 -15 6.2
vertex 8 -15 7.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8 -14 7.4
vertex 8 -14 6.2
vertex 6.8 -14 7.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 8 -14 6.2
vertex 6.8 -14 6.2
vertex 6.8 -14 7.4
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 10.6 -15 7.3
vertex 10.5 -15 6.1
vertex 10.6 -14 7.3
endloop
endfacet
facet normal 1 0 -0.04
outer loop
vertex 10.5 -15 6.1
vertex 10.5 -14 6.1
vertex 10.6 -14 7.3
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 9.4 -14 7.3
vertex 9.3 -14 6.1
vertex 9.4 -15 7.3
endloop
endfacet
facet normal -1 0 0.04
outer loop
vertex 9.3 -14 6.1
vertex 9.3 -15 6.1
vertex 9.4 -15 7.3
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 9.4 -14 7.3
vertex 9.4 -15 7.3
vertex 10.6 -14 7.3
endloop
endfacet
facet normal 0.04 0 1
outer loop
vertex 9.4 -15 7.3
vertex 10.6 -15 7.3
vertex 10.6 -14 7.3
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 9.3 -15 6.1
vertex 9.3 -14 6.1
vertex 10.5 -15 6.1
endloop
endfacet
facet normal -0.04 0 -1
outer loop
vertex 9.3 -14 6.1
vertex 10.5 -14 6.1
vertex 10.5 -15 6.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 9.4 -15 7.3
vertex 9.3 -15 6.1
vertex 10.6 -15 7.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 9.3 -15 6.1
vertex 10.5 -15 6.1
vertex 10.6 -15 7.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.6 -14 7.3
vertex 10.5 -14 6.1
vertex 9.4 -14 7.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.5 -14 6.1
vertex 9.3 -14 6.1
vertex 9.4 -14 7.3
endloop
endfacet
facet normal 0.35 0 -0.94
outer loop
vertex 7 -14.6 -4.3
vertex 7 -14.1 -4.3
vertex 9.8 -14.6 -3.2
endloop
endfacet
facet normal 0.35 0 -0.94
outer loop
vertex 7 -14.1 -4.3
vertex 9.8 -14.1 -3.2
vertex 9.8 -14.6 -3.2
endloop
endfacet
facet normal 0.91 0 -0.42
outer loop
vertex 9.8 -14.6 -3.2
vertex 9.8 -14.1 -3.2
vertex 11.1 -14.6 -0.5
endloop
endfacet
facet normal 0.91 0 -0.42
outer loop
vertex 9.8 -14.1 -3.2
vertex 11.1 -14.1 -0.5
vertex 11.1 -14.6 -0.5
endloop
endfacet
facet normal 0.94 0 0.35
outer loop
vertex 11.1 -14.6 -0.5
vertex 11.1 -14.1 -0.5
vertex 10.1 -14.6 2.4
endloop
endfacet
facet normal 0.94 0 0.35
outer loop
vertex 11.1 -14.1 -0.5
vertex 10.1 -14.1 2.4
vertex 10.1 -14.6 2.4
endloop
endfacet
facet normal 0.42 0 0.91
outer loop
vertex 10.1 -14.6 2.4
vertex 10.1 -14.1 2.4
vertex 7.3 -14.6 3.7
endloop
endfacet
facet normal 0.42 0 0.91
outer loop
vertex 10.1 -14.1 2.4
vertex 7.3 -14.1 3.7
vertex 7.3 -14.6 3.7
endloop
endfacet
facet normal -0.35 0 0.94
outer loop
vertex 7.3 -14.6 3.7
vertex 7.3 -14.1 3.7
vertex 4.4 -14.6 2.6
endloop
endfacet
facet normal -0.35 0 0.94
outer loop
vertex 7.3 -14.1 3.7
vertex 4.4 -14.1 2.6
vertex 4.4 -14.6 2.6
endloop
endfacet
facet normal -0.91 0 0.42
outer loop
vertex 4.4 -14.6 2.6
vertex 4.4 -14.1 2.6
vertex 3.1 -14.6 -0.1
endloop
endfacet
facet normal -0.91 0 0.42
outer loop
vertex 4.4 -14.1 2.6
vertex 3.1 -14.1 -0.1
vertex 3.1 -14.6 -0.1
endloop
endfacet
facet normal -0.94 0 -0.35
outer loop
vertex 3.1 -14.6 -0.1
vertex 3.1 -14.1 -0.1
vertex 4.2 -14.6 -3
endloop
endfacet
facet normal -0.94 0 -0.35
outer loop
vertex 3.1 -14.1 -0.1
vertex 4.2 -14.1 -3
vertex 4.2 -14.6 -3
endloop
endfacet
facet normal -0.42 0 -0.91
outer loop
vertex 4.2 -14.6 -3
vertex 4.2 -14.1 -3
vertex 7 -14.6 -4.3
endloop
endfacet
facet normal -0.42 0 -0.91
outer loop
vertex 4.2 -14.1 -3
vertex 7 -14.1 -4.3
vertex 7 -14.6 -4.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7 -14.6 -4.3
vertex 9.8 -14.6 -3.2
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 9.8 -14.6 -3.2
vertex 11.1 -14.6 -0.5
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 11.1 -14.6 -0.5
vertex 10.1 -14.6 2.4
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 10.1 -14.6 2.4
vertex 7.3 -14.6 3.7
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 7.3 -14.6 3.7
vertex 4.4 -14.6 2.6
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.4 -14.6 2.6
vertex 3.1 -14.6 -0.1
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 3.1 -14.6 -0.1
vertex 4.2 -14.6 -3
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 4.2 -14.6 -3
vertex 7 -14.6 -4.3
vertex 7.1 -14.6 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 9.8 -14.1 -3.2
vertex 7 -14.1 -4.3
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 11.1 -14.1 -0.5
vertex 9.8 -14.1 -3.2
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.1 -14.1 2.4
vertex 11.1 -14.1 -0.5
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7.3 -14.1 3.7
vertex 10.1 -14.1 2.4
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 4.4 -14.1 2.6
vertex 7.3 -14.1 3.7
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 3.1 -14.1 -0.1
vertex 4.4 -14.1 2.6
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 4.2 -14.1 -3
vertex 3.1 -14.1 -0.1
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 7 -14.1 -4.3
vertex 4.2 -14.1 -3
vertex 7.1 -14.1 -0.3
endloop
endfacet
facet normal 0.66 -0.63 -0.4
outer loop
vertex -4.5 -7.8 25.8
vertex -5.3 -10 28
vertex -5.1 -8 25.2
endloop
endfacet
facet normal 0.66 -0.64 -0.4
outer loop
vertex -5.3 -10 28
vertex -5.9 -10.1 27.3
vertex -5.1 -8 25.2
endloop
endfacet
facet normal -0.7 -0.35 -0.62
outer loop
vertex -5.1 -8 25.2
vertex -5.9 -10.1 27.3
vertex -5.7 -7.5 25.6
endloop
endfacet
facet normal -0.7 -0.35 -0.63
outer loop
vertex -5.9 -10.1 27.3
vertex -6.5 -9.6 27.7
vertex -5.7 -7.5 25.6
endloop
endfacet
facet normal -0.66 0.63 0.4
outer loop
vertex -5.7 -7.5 25.6
vertex -6.5 -9.6 27.7
vertex -5.1 -7.2 26.2
endloop
endfacet
facet normal -0.66 0.63 0.4
outer loop
vertex -6.5 -9.6 27.7
vertex -5.9 -9.5 28.4
vertex -5.1 -7.2 26.2
endloop
endfacet
facet normal 0.7 0.34 0.63
outer loop
vertex -5.1 -7.2 26.2
vertex -5.9 -9.5 28.4
vertex -4.5 -7.8 25.8
endloop
endfacet
facet normal 0.69 0.35 0.63
outer loop
vertex -5.9 -9.5 28.4
vertex -5.3 -10 28
vertex -4.5 -7.8 25.8
endloop
endfacet
facet normal 0.75 -0.41 -0.52
outer loop
vertex -5.3 -10 28
vertex -7.2 -12.7 27.3
vertex -5.9 -10.1 27.3
endloop
endfacet
facet normal 0.78 -0.42 -0.46
outer loop
vertex -7.2 -12.7 27.3
vertex -7.3 -12 26.6
vertex -5.9 -10.1 27.3
endloop
endfacet
facet normal -0.18 0.45 -0.88
outer loop
vertex -5.9 -10.1 27.3
vertex -7.3 -12 26.6
vertex -6.5 -9.6 27.7
endloop
endfacet
facet normal -0.24 0.46 -0.86
outer loop
vertex -7.3 -12 26.6
vertex -8 -11.7 27
vertex -6.5 -9.6 27.7
endloop
endfacet
facet normal -0.75 0.39 0.53
outer loop
vertex -6.5 -9.6 27.7
vertex -8 -11.7 27
vertex -5.9 -9.5 28.4
endloop
endfacet
facet normal -0.77 0.44 0.47
outer loop
vertex -8 -11.7 27
vertex -8 -12.3 27.7
vertex -5.9 -9.5 28.4
endloop
endfacet
facet normal 0.23 -0.4 0.89
outer loop
vertex -5.9 -9.5 28.4
vertex -8 -12.3 27.7
vertex -5.3 -10 28
endloop
endfacet
facet normal 0.26 -0.42 0.87
outer loop
vertex -8 -12.3 27.7
vertex -7.2 -12.7 27.3
vertex -5.3 -10 28
endloop
endfacet
facet normal 0.83 -0.37 -0.41
outer loop
vertex -7.2 -12.7 27.3
vertex -9 -14.5 25.3
vertex -7.3 -12 26.6
endloop
endfacet
facet normal 0.83 -0.37 -0.41
outer loop
vertex -9 -14.5 25.3
vertex -9 -13.8 24.7
vertex -7.3 -12 26.6
endloop
endfacet
facet normal -0.01 0.73 -0.68
outer loop
vertex -7.3 -12 26.6
vertex -9 -13.8 24.7
vertex -8 -11.7 27
endloop
endfacet
facet normal -0.01 0.73 -0.68
outer loop
vertex -9 -13.8 24.7
vertex -9.8 -13.5 25.1
vertex -8 -11.7 27
endloop
endfacet
facet normal -0.83 0.37 0.41
outer loop
vertex -8 -11.7 27
vertex -9.8 -13.5 25.1
vertex -8 -12.3 27.7
endloop
endfacet
facet normal -0.83 0.37 0.41
outer loop
vertex -9.8 -13.5 25.1
vertex -9.8 -14.2 25.7
vertex -8 -12.3 27.7
endloop
endfacet
facet normal 0.01 -0.73 0.68
outer loop
vertex -8 -12.3 27.7
vertex -9.8 -14.2 25.7
vertex -7.2 -12.7 27.3
endloop
endfacet
facet normal 0.01 -0.73 0.68
outer loop
vertex -9.8 -14.2 25.7
vertex -9 -14.5 25.3
vertex -7.2 -12.7 27.3
endloop
endfacet
facet normal 0.86 -0.34 -0.38
outer loop
vertex -9 -14.5 25.3
vertex -10.6 -16.1 23
vertex -9 -13.8 24.7
endloop
endfacet
facet normal 0.86 -0.34 -0.38
outer loop
vertex -10.6 -16.1 23
vertex -10.5 -15.3 22.5
vertex -9 -13.8 24.7
endloop
endfacet
facet normal 0.06 0.8 -0.6
outer loop
vertex -9 -13.8 24.7
vertex -10.5 -15.3 22.5
vertex -9.8 -13.5 25.1
endloop
endfacet
facet normal 0.06 0.8 -0.6
outer loop
vertex -10.5 -15.3 22.5
vertex -11.3 -15 22.9
vertex -9.8 -13.5 25.1
endloop
endfacet
facet normal -0.86 0.34 0.38
outer loop
vertex -9.8 -13.5 25.1
vertex -11.3 -15 22.9
vertex -9.8 -14.2 25.7
endloop
endfacet
facet normal -0.86 0.34 0.38
outer loop
vertex -11.3 -15 22.9
vertex -11.4 -15.8 23.4
vertex -9.8 -14.2 25.7
endloop
endfacet
facet normal -0.06 -0.8 0.6
outer loop
vertex -9.8 -14.2 25.7
vertex -11.4 -15.8 23.4
vertex -9 -14.5 25.3
endloop
endfacet
facet normal -0.06 -0.8 0.6
outer loop
vertex -11.4 -15.8 23.4
vertex -10.6 -16.1 23
vertex -9 -14.5 25.3
endloop
endfacet
facet normal 0.91 -0.29 -0.31
outer loop
vertex -10.6 -16.1 23
vertex -11.9 -17.4 20.5
vertex -10.5 -15.3 22.5
endloop
endfacet
facet normal 0.91 -0.29 -0.31
outer loop
vertex -11.9 -17.4 20.5
vertex -11.8 -16.6 20.1
vertex -10.5 -15.3 22.5
endloop
endfacet
facet normal 0.11 0.86 -0.5
outer loop
vertex -10.5 -15.3 22.5
vertex -11.8 -16.6 20.1
vertex -11.3 -15 22.9
endloop
endfacet
facet normal 0.12 0.86 -0.5
outer loop
vertex -11.8 -16.6 20.1
vertex -12.6 -16.3 20.3
vertex -11.3 -15 22.9
endloop
endfacet
facet normal -0.91 0.29 0.31
outer loop
vertex -11.3 -15 22.9
vertex -12.6 -16.3 20.3
vertex -11.4 -15.8 23.4
endloop
endfacet
facet normal -0.91 0.29 0.31
outer loop
vertex -12.6 -16.3 20.3
vertex -12.8 -17.1 20.7
vertex -11.4 -15.8 23.4
endloop
endfacet
facet normal -0.11 -0.86 0.5
outer loop
vertex -11.4 -15.8 23.4
vertex -12.8 -17.1 20.7
vertex -10.6 -16.1 23
endloop
endfacet
facet normal -0.12 -0.86 0.5
outer loop
vertex -12.8 -17.1 20.7
vertex -11.9 -17.4 20.5
vertex -10.6 -16.1 23
endloop
endfacet
facet normal 0.97 -0.21 -0.11
outer loop
vertex -11.9 -17.4 20.5
vertex -12.4 -18.2 17.5
vertex -11.8 -16.6 20.1
endloop
endfacet
facet normal 0.97 -0.21 -0.11
outer loop
vertex -12.4 -18.2 17.5
vertex -12.2 -17.3 17.3
vertex -11.8 -16.6 20.1
endloop
endfacet
facet normal 0.2 0.94 -0.27
outer loop
vertex -11.8 -16.6 20.1
vertex -12.2 -17.3 17.3
vertex -12.6 -16.3 20.3
endloop
endfacet
facet normal 0.19 0.94 -0.27
outer loop
vertex -12.2 -17.3 17.3
vertex -13.1 -17.1 17.3
vertex -12.6 -16.3 20.3
endloop
endfacet
facet normal -0.97 0.21 0.11
outer loop
vertex -12.6 -16.3 20.3
vertex -13.1 -17.1 17.3
vertex -12.8 -17.1 20.7
endloop
endfacet
facet normal -0.97 0.21 0.11
outer loop
vertex -13.1 -17.1 17.3
vertex -13.3 -18 17.5
vertex -12.8 -17.1 20.7
endloop
endfacet
facet normal -0.19 -0.94 0.28
outer loop
vertex -12.8 -17.1 20.7
vertex -13.3 -18 17.5
vertex -11.9 -17.4 20.5
endloop
endfacet
facet normal -0.19 -0.94 0.27
outer loop
vertex -13.3 -18 17.5
vertex -12.4 -18.2 17.5
vertex -11.9 -17.4 20.5
endloop
endfacet
facet normal 0.98 -0.19 0.05
outer loop
vertex -12.4 -18.2 17.5
vertex -12.3 -18.4 14.3
vertex -12.2 -17.3 17.3
endloop
endfacet
facet normal 0.98 -0.19 0.06
outer loop
vertex -12.3 -18.4 14.3
vertex -12.1 -17.5 14.3
vertex -12.2 -17.3 17.3
endloop
endfacet
facet normal 0.2 0.98 -0.05
outer loop
vertex -12.2 -17.3 17.3
vertex -12.1 -17.5 14.3
vertex -13.1 -17.1 17.3
endloop
endfacet
facet normal 0.2 0.98 -0.05
outer loop
vertex -12.1 -17.5 14.3
vertex -13 -17.3 14.2
vertex -13.1 -17.1 17.3
endloop
endfacet
facet normal -0.98 0.19 -0.06
outer loop
vertex -13.1 -17.1 17.3
vertex -13 -17.3 14.2
vertex -13.3 -18 17.5
endloop
endfacet
facet normal -0.98 0.19 -0.05
outer loop
vertex -13 -17.3 14.2
vertex -13.2 -18.2 14.2
vertex -13.3 -18 17.5
endloop
endfacet
facet normal -0.2 -0.98 0.05
outer loop
vertex -13.3 -18 17.5
vertex -13.2 -18.2 14.2
vertex -12.4 -18.2 17.5
endloop
endfacet
facet normal -0.2 -0.98 0.05
outer loop
vertex -13.2 -18.2 14.2
vertex -12.3 -18.4 14.3
vertex -12.4 -18.2 17.5
endloop
endfacet
facet normal 0.97 -0.19 0.11
outer loop
vertex -12.3 -18.4 14.3
vertex -11.8 -18.1 11.1
vertex -12.1 -17.5 14.3
endloop
endfacet
facet normal 0.97 -0.2 0.11
outer loop
vertex -11.8 -18.1 11.1
vertex -11.7 -17.2 11.3
vertex -12.1 -17.5 14.3
endloop
endfacet
facet normal 0.18 0.98 0.12
outer loop
vertex -12.1 -17.5 14.3
vertex -11.7 -17.2 11.3
vertex -13 -17.3 14.2
endloop
endfacet
facet normal 0.18 0.98 0.12
outer loop
vertex -11.7 -17.2 11.3
vertex -12.6 -17 11.2
vertex -13 -17.3 14.2
endloop
endfacet
facet normal -0.97 0.19 -0.11
outer loop
vertex -13 -17.3 14.2
vertex -12.6 -17 11.2
vertex -13.2 -18.2 14.2
endloop
endfacet
facet normal -0.97 0.2 -0.11
outer loop
vertex -12.6 -17 11.2
vertex -12.7 -17.9 11
vertex -13.2 -18.2 14.2
endloop
endfacet
facet normal -0.18 -0.98 -0.12
outer loop
vertex -13.2 -18.2 14.2
vertex -12.7 -17.9 11
vertex -12.3 -18.4 14.3
endloop
endfacet
facet normal -0.18 -0.98 -0.12
outer loop
vertex -12.7 -17.9 11
vertex -11.8 -18.1 11.1
vertex -12.3 -18.4 14.3
endloop
endfacet
facet normal 0.97 -0.2 0.16
outer loop
vertex -11.8 -18.1 11.1
vertex -11.1 -16.9 8.1
vertex -11.7 -17.2 11.3
endloop
endfacet
facet normal 0.97 -0.21 0.16
outer loop
vertex -11.1 -16.9 8.1
vertex -11 -16.1 8.6
vertex -11.7 -17.2 11.3
endloop
endfacet
facet normal 0.14 0.91 0.39
outer loop
vertex -11.7 -17.2 11.3
vertex -11 -16.1 8.6
vertex -12.6 -17 11.2
endloop
endfacet
facet normal 0.14 0.91 0.39
outer loop
vertex -11 -16.1 8.6
vertex -11.9 -15.9 8.4
vertex -12.6 -17 11.2
endloop
endfacet
facet normal -0.97 0.2 -0.16
outer loop
vertex -12.6 -17 11.2
vertex -11.9 -15.9 8.4
vertex -12.7 -17.9 11
endloop
endfacet
facet normal -0.97 0.21 -0.16
outer loop
vertex -11.9 -15.9 8.4
vertex -12 -16.7 7.9
vertex -12.7 -17.9 11
endloop
endfacet
facet normal -0.14 -0.91 -0.39
outer loop
vertex -12.7 -17.9 11
vertex -12 -16.7 7.9
vertex -11.8 -18.1 11.1
endloop
endfacet
facet normal -0.14 -0.91 -0.39
outer loop
vertex -12 -16.7 7.9
vertex -11.1 -16.9 8.1
vertex -11.8 -18.1 11.1
endloop
endfacet
facet normal 0.95 -0.23 0.19
outer loop
vertex -11.1 -16.9 8.1
vertex -10.2 -15.4 5.5
vertex -11 -16.1 8.6
endloop
endfacet
facet normal 0.95 -0.23 0.19
outer loop
vertex -10.2 -15.4 5.5
vertex -10.1 -14.6 5.9
vertex -11 -16.1 8.6
endloop
endfacet
facet normal 0.1 0.85 0.52
outer loop
vertex -11 -16.1 8.6
vertex -10.1 -14.6 5.9
vertex -11.9 -15.9 8.4
endloop
endfacet
facet normal 0.1 0.85 0.52
outer loop
vertex -10.1 -14.6 5.9
vertex -11 -14.4 5.8
vertex -11.9 -15.9 8.4
endloop
endfacet
facet normal -0.95 0.23 -0.19
outer loop
vertex -11.9 -15.9 8.4
vertex -11 -14.4 5.8
vertex -12 -16.7 7.9
endloop
endfacet
facet normal -0.95 0.23 -0.19
outer loop
vertex -11 -14.4 5.8
vertex -11.1 -15.2 5.3
vertex -12 -16.7 7.9
endloop
endfacet
facet normal -0.1 -0.85 -0.52
outer loop
vertex -12 -16.7 7.9
vertex -11.1 -15.2 5.3
vertex -11.1 -16.9 8.1
endloop
endfacet
facet normal -0.1 -0.85 -0.52
outer loop
vertex -11.1 -15.2 5.3
vertex -10.2 -15.4 5.5
vertex -11.1 -16.9 8.1
endloop
endfacet
facet normal 0.69 -0.59 -0.41
outer loop
vertex -1.9 -7.7 25.7
vertex -2.1 -9.6 28.1
vertex -2.5 -8.1 25.2
endloop
endfacet
facet normal 0.69 -0.59 -0.41
outer loop
vertex -2.1 -9.6 28.1
vertex -2.8 -10 27.6
vertex -2.5 -8.1 25.2
endloop
endfacet
facet normal -0.71 -0.51 -0.48
outer loop
vertex -2.5 -8.1 25.2
vertex -2.8 -10 27.6
vertex -3.2 -7.6 25.7
endloop
endfacet
facet normal -0.71 -0.51 -0.48
outer loop
vertex -2.8 -10 27.6
vertex -3.4 -9.5 28
vertex -3.2 -7.6 25.7
endloop
endfacet
facet normal -0.69 0.59 0.41
outer loop
vertex -3.2 -7.6 25.7
vertex -3.4 -9.5 28
vertex -2.5 -7.2 26.2
endloop
endfacet
facet normal -0.69 0.59 0.41
outer loop
vertex -3.4 -9.5 28
vertex -2.8 -9.1 28.5
vertex -2.5 -7.2 26.2
endloop
endfacet
facet normal 0.71 0.51 0.48
outer loop
vertex -2.5 -7.2 26.2
vertex -2.8 -9.1 28.5
vertex -1.9 -7.7 25.7
endloop
endfacet
facet normal 0.71 0.51 0.48
outer loop
vertex -2.8 -9.1 28.5
vertex -2.1 -9.6 28.1
vertex -1.9 -7.7 25.7
endloop
endfacet
facet normal 0.63 -0.03 -0.78
outer loop
vertex -2.1 -9.6 28.1
vertex -2.6 -12.3 27.8
vertex -2.8 -10 27.6
endloop
endfacet
facet normal 0.75 -0.01 -0.67
outer loop
vertex -2.6 -12.3 27.8
vertex -3.1 -11.8 27.3
vertex -2.8 -10 27.6
endloop
endfacet
facet normal -0.4 0.23 -0.89
outer loop
vertex -2.8 -10 27.6
vertex -3.1 -11.8 27.3
vertex -3.4 -9.5 28
endloop
endfacet
facet normal -0.54 0.19 -0.82
outer loop
vertex -3.1 -11.8 27.3
vertex -3.9 -12 27.7
vertex -3.4 -9.5 28
endloop
endfacet
facet normal -0.62 0.01 0.78
outer loop
vertex -3.4 -9.5 28
vertex -3.9 -12 27.7
vertex -2.8 -9.1 28.5
endloop
endfacet
facet normal -0.71 0.07 0.7
outer loop
vertex -3.9 -12 27.7
vertex -3.4 -12.5 28.3
vertex -2.8 -9.1 28.5
endloop
endfacet
facet normal 0.46 -0.14 0.88
outer loop
vertex -2.8 -9.1 28.5
vertex -3.4 -12.5 28.3
vertex -2.1 -9.6 28.1
endloop
endfacet
facet normal 0.54 -0.18 0.82
outer loop
vertex -3.4 -12.5 28.3
vertex -2.6 -12.3 27.8
vertex -2.1 -9.6 28.1
endloop
endfacet
facet normal 0.84 0.3 -0.45
outer loop
vertex -2.6 -12.3 27.8
vertex -3 -14.4 25.6
vertex -3.1 -11.8 27.3
endloop
endfacet
facet normal 0.85 0.3 -0.44
outer loop
vertex -3 -14.4 25.6
vertex -3.5 -13.8 25.2
vertex -3.1 -11.8 27.3
endloop
endfacet
facet normal -0.51 0.67 -0.53
outer loop
vertex -3.1 -11.8 27.3
vertex -3.5 -13.8 25.2
vertex -3.9 -12 27.7
endloop
endfacet
facet normal -0.51 0.67 -0.53
outer loop
vertex -3.5 -13.8 25.2
vertex -4.3 -14.1 25.6
vertex -3.9 -12 27.7
endloop
endfacet
facet normal -0.84 -0.3 0.45
outer loop
vertex -3.9 -12 27.7
vertex -4.3 -14.1 25.6
vertex -3.4 -12.5 28.3
endloop
endfacet
facet normal -0.85 -0.3 0.44
outer loop
vertex -4.3 -14.1 25.6
vertex -3.8 -14.7 26
vertex -3.4 -12.5 28.3
endloop
endfacet
facet normal 0.51 -0.67 0.54
outer loop
vertex -3.4 -12.5 28.3
vertex -3.8 -14.7 26
vertex -2.6 -12.3 27.8
endloop
endfacet
facet normal 0.51 -0.67 0.53
outer loop
vertex -3.8 -14.7 26
vertex -3 -14.4 25.6
vertex -2.6 -12.3 27.8
endloop
endfacet
facet normal 0.86 0.35 -0.38
outer loop
vertex -3 -14.4 25.6
vertex -3.4 -16.2 23.1
vertex -3.5 -13.8 25.2
endloop
endfacet
facet normal 0.86 0.35 -0.38
outer loop
vertex -3.4 -16.2 23.1
vertex -3.9 -15.5 22.8
vertex -3.5 -13.8 25.2
endloop
endfacet
facet normal -0.5 0.74 -0.45
outer loop
vertex -3.5 -13.8 25.2
vertex -3.9 -15.5 22.8
vertex -4.3 -14.1 25.6
endloop
endfacet
facet normal -0.5 0.74 -0.45
outer loop
vertex -3.9 -15.5 22.8
vertex -4.7 -15.8 23.1
vertex -4.3 -14.1 25.6
endloop
endfacet
facet normal -0.86 -0.35 0.38
outer loop
vertex -4.3 -14.1 25.6
vertex -4.7 -15.8 23.1
vertex -3.8 -14.7 26
endloop
endfacet
facet normal -0.86 -0.35 0.38
outer loop
vertex -4.7 -15.8 23.1
vertex -4.2 -16.5 23.5
vertex -3.8 -14.7 26
endloop
endfacet
facet normal 0.5 -0.74 0.45
outer loop
vertex -3.8 -14.7 26
vertex -4.2 -16.5 23.5
vertex -3 -14.4 25.6
endloop
endfacet
facet normal 0.5 -0.74 0.45
outer loop
vertex -4.2 -16.5 23.5
vertex -3.4 -16.2 23.1
vertex -3 -14.4 25.6
endloop
endfacet
facet normal 0.87 0.39 -0.31
outer loop
vertex -3.4 -16.2 23.1
vertex -3.7 -17.6 20.5
vertex -3.9 -15.5 22.8
endloop
endfacet
facet normal 0.87 0.39 -0.31
outer loop
vertex -3.7 -17.6 20.5
vertex -4.2 -16.9 20.2
vertex -3.9 -15.5 22.8
endloop
endfacet
facet normal -0.49 0.79 -0.37
outer loop
vertex -3.9 -15.5 22.8
vertex -4.2 -16.9 20.2
vertex -4.7 -15.8 23.1
endloop
endfacet
facet normal -0.49 0.79 -0.37
outer loop
vertex -4.2 -16.9 20.2
vertex -5 -17.2 20.4
vertex -4.7 -15.8 23.1
endloop
endfacet
facet normal -0.87 -0.39 0.31
outer loop
vertex -4.7 -15.8 23.1
vertex -5 -17.2 20.4
vertex -4.2 -16.5 23.5
endloop
endfacet
facet normal -0.87 -0.39 0.31
outer loop
vertex -5 -17.2 20.4
vertex -4.5 -18 20.7
vertex -4.2 -16.5 23.5
endloop
endfacet
facet normal 0.49 -0.79 0.37
outer loop
vertex -4.2 -16.5 23.5
vertex -4.5 -18 20.7
vertex -3.4 -16.2 23.1
endloop
endfacet
facet normal 0.49 -0.79 0.37
outer loop
vertex -4.5 -18 20.7
vertex -3.7 -17.6 20.5
vertex -3.4 -16.2 23.1
endloop
endfacet
facet normal 0.88 0.45 -0.17
outer loop
vertex -3.7 -17.6 20.5
vertex -3.9 -18.4 17.5
vertex -4.2 -16.9 20.2
endloop
endfacet
facet normal 0.88 0.45 -0.17
outer loop
vertex -3.9 -18.4 17.5
vertex -4.3 -17.6 17.4
vertex -4.2 -16.9 20.2
endloop
endfacet
facet normal -0.47 0.86 -0.22
outer loop
vertex -4.2 -16.9 20.2
vertex -4.3 -17.6 17.4
vertex -5 -17.2 20.4
endloop
endfacet
facet normal -0.47 0.86 -0.22
outer loop
vertex -4.3 -17.6 17.4
vertex -5.1 -18.1 17.5
vertex -5 -17.2 20.4
endloop
endfacet
facet normal -0.88 -0.45 0.17
outer loop
vertex -5 -17.2 20.4
vertex -5.1 -18.1 17.5
vertex -4.5 -18 20.7
endloop
endfacet
facet normal -0.88 -0.45 0.17
outer loop
vertex -5.1 -18.1 17.5
vertex -4.7 -18.9 17.6
vertex -4.5 -18 20.7
endloop
endfacet
facet normal 0.47 -0.86 0.22
outer loop
vertex -4.5 -18 20.7
vertex -4.7 -18.9 17.6
vertex -3.7 -17.6 20.5
endloop
endfacet
facet normal 0.47 -0.86 0.22
outer loop
vertex -4.7 -18.9 17.6
vertex -3.9 -18.4 17.5
vertex -3.7 -17.6 20.5
endloop
endfacet
facet normal 0.88 0.47 -0.02
outer loop
vertex -3.9 -18.4 17.5
vertex -3.9 -18.6 14.4
vertex -4.3 -17.6 17.4
endloop
endfacet
facet normal 0.88 0.47 -0.02
outer loop
vertex -3.9 -18.6 14.4
vertex -4.3 -17.8 14.5
vertex -4.3 -17.6 17.4
endloop
endfacet
facet normal -0.47 0.88 -0.05
outer loop
vertex -4.3 -17.6 17.4
vertex -4.3 -17.8 14.5
vertex -5.1 -18.1 17.5
endloop
endfacet
facet normal -0.47 0.88 -0.05
outer loop
vertex -4.3 -17.8 14.5
vertex -5.1 -18.2 14.5
vertex -5.1 -18.1 17.5
endloop
endfacet
facet normal -0.88 -0.47 0.02
outer loop
vertex -5.1 -18.1 17.5
vertex -5.1 -18.2 14.5
vertex -4.7 -18.9 17.6
endloop
endfacet
facet normal -0.88 -0.47 0.02
outer loop
vertex -5.1 -18.2 14.5
vertex -4.7 -19 14.4
vertex -4.7 -18.9 17.6
endloop
endfacet
facet normal 0.47 -0.88 0.05
outer loop
vertex -4.7 -18.9 17.6
vertex -4.7 -19 14.4
vertex -3.9 -18.4 17.5
endloop
endfacet
facet normal 0.47 -0.88 0.05
outer loop
vertex -4.7 -19 14.4
vertex -3.9 -18.6 14.4
vertex -3.9 -18.4 17.5
endloop
endfacet
facet normal 0.88 0.47 0.03
outer loop
vertex -3.9 -18.6 14.4
vertex -4 -18.2 11.3
vertex -4.3 -17.8 14.5
endloop
endfacet
facet normal 0.88 0.47 0.03
outer loop
vertex -4 -18.2 11.3
vertex -4.4 -17.4 11.6
vertex -4.3 -17.8 14.5
endloop
endfacet
facet normal -0.47 0.87 0.14
outer loop
vertex -4.3 -17.8 14.5
vertex -4.4 -17.4 11.6
vertex -5.1 -18.2 14.5
endloop
endfacet
facet normal -0.47 0.87 0.14
outer loop
vertex -4.4 -17.4 11.6
vertex -5.2 -17.8 11.5
vertex -5.1 -18.2 14.5
endloop
endfacet
facet normal -0.88 -0.47 -0.03
outer loop
vertex -5.1 -18.2 14.5
vertex -5.2 -17.8 11.5
vertex -4.7 -19 14.4
endloop
endfacet
facet normal -0.88 -0.47 -0.03
outer loop
vertex -5.2 -17.8 11.5
vertex -4.8 -18.6 11.3
vertex -4.7 -19 14.4
endloop
endfacet
facet normal 0.47 -0.87 -0.14
outer loop
vertex -4.7 -19 14.4
vertex -4.8 -18.6 11.3
vertex -3.9 -18.6 14.4
endloop
endfacet
facet normal 0.47 -0.87 -0.14
outer loop
vertex -4.8 -18.6 11.3
vertex -4 -18.2 11.3
vertex -3.9 -18.6 14.4
endloop
endfacet
facet normal 0.89 0.46 0.08
outer loop
vertex -4 -18.2 11.3
vertex -4.4 -16.8 8.5
vertex -4.4 -17.4 11.6
endloop
endfacet
facet normal 0.89 0.45 0.08
outer loop
vertex -4.4 -16.8 8.5
vertex -4.8 -16.1 9.1
vertex -4.4 -17.4 11.6
endloop
endfacet
facet normal -0.43 0.77 0.46
outer loop
vertex -4.4 -17.4 11.6
vertex -4.8 -16.1 9.1
vertex -5.2 -17.8 11.5
endloop
endfacet
facet normal -0.43 0.77 0.46
outer loop
vertex -4.8 -16.1 9.1
vertex -5.7 -16.5 9
vertex -5.2 -17.8 11.5
endloop
endfacet
facet normal -0.89 -0.46 -0.08
outer loop
vertex -5.2 -17.8 11.5
vertex -5.7 -16.5 9
vertex -4.8 -18.6 11.3
endloop
endfacet
facet normal -0.89 -0.45 -0.08
outer loop
vertex -5.7 -16.5 9
vertex -5.3 -17.1 8.4
vertex -4.8 -18.6 11.3
endloop
endfacet
facet normal 0.43 -0.78 -0.46
outer loop
vertex -4.8 -18.6 11.3
vertex -5.3 -17.1 8.4
vertex -4 -18.2 11.3
endloop
endfacet
facet normal 0.43 -0.77 -0.46
outer loop
vertex -5.3 -17.1 8.4
vertex -4.4 -16.8 8.5
vertex -4 -18.2 11.3
endloop
endfacet
facet normal 0.89 0.43 0.11
outer loop
vertex -4.4 -16.8 8.5
vertex -5 -15 6.1
vertex -4.8 -16.1 9.1
endloop
endfacet
facet normal 0.89 0.43 0.11
outer loop
vertex -5 -15 6.1
vertex -5.4 -14.4 6.6
vertex -4.8 -16.1 9.1
endloop
endfacet
facet normal -0.41 0.7 0.58
outer loop
vertex -4.8 -16.1 9.1
vertex -5.4 -14.4 6.6
vertex -5.7 -16.5 9
endloop
endfacet
facet normal -0.41 0.7 0.58
outer loop
vertex -5.4 -14.4 6.6
vertex -6.2 -14.8 6.5
vertex -5.7 -16.5 9
endloop
endfacet
facet normal -0.89 -0.43 -0.11
outer loop
vertex -5.7 -16.5 9
vertex -6.2 -14.8 6.5
vertex -5.3 -17.1 8.4
endloop
endfacet
facet normal -0.89 -0.43 -0.11
outer loop
vertex -6.2 -14.8 6.5
vertex -5.8 -15.4 6
vertex -5.3 -17.1 8.4
endloop
endfacet
facet normal 0.41 -0.7 -0.58
outer loop
vertex -5.3 -17.1 8.4
vertex -5.8 -15.4 6
vertex -4.4 -16.8 8.5
endloop
endfacet
facet normal 0.41 -0.7 -0.58
outer loop
vertex -5.8 -15.4 6
vertex -5 -15 6.1
vertex -4.4 -16.8 8.5
endloop
endfacet
facet normal 0.71 -0.57 -0.43
outer loop
vertex -10 -14.8 5.5
vertex -9.8 -16.3 7.9
vertex -10.6 -15.5 5.3
endloop
endfacet
facet normal 0.7 -0.57 -0.43
outer loop
vertex -9.8 -16.3 7.9
vertex -10.4 -16.9 7.5
vertex -10.6 -15.5 5.3
endloop
endfacet
facet normal -0.71 -0.62 -0.34
outer loop
vertex -10.6 -15.5 5.3
vertex -10.4 -16.9 7.5
vertex -11.3 -15 5.7
endloop
endfacet
facet normal -0.71 -0.62 -0.34
outer loop
vertex -10.4 -16.9 7.5
vertex -11.1 -16.4 7.9
vertex -11.3 -15 5.7
endloop
endfacet
facet normal -0.71 0.57 0.43
outer loop
vertex -11.3 -15 5.7
vertex -11.1 -16.4 7.9
vertex -10.6 -14.3 6
endloop
endfacet
facet normal -0.7 0.57 0.43
outer loop
vertex -11.1 -16.4 7.9
vertex -10.4 -15.8 8.2
vertex -10.6 -14.3 6
endloop
endfacet
facet normal 0.71 0.62 0.33
outer loop
vertex -10.6 -14.3 6
vertex -10.4 -15.8 8.2
vertex -10 -14.8 5.5
endloop
endfacet
facet normal 0.71 0.62 0.34
outer loop
vertex -10.4 -15.8 8.2
vertex -9.8 -16.3 7.9
vertex -10 -14.8 5.5
endloop
endfacet
facet normal 0.7 -0.53 -0.48
outer loop
vertex -9.8 -16.3 7.9
vertex -9.3 -17.6 9.9
vertex -10.4 -16.9 7.5
endloop
endfacet
facet normal 0.7 -0.52 -0.48
outer loop
vertex -9.3 -17.6 9.9
vertex -9.9 -18.3 9.8
vertex -10.4 -16.9 7.5
endloop
endfacet
facet normal -0.7 -0.67 -0.25
outer loop
vertex -10.4 -16.9 7.5
vertex -9.9 -18.3 9.8
vertex -11.1 -16.4 7.9
endloop
endfacet
facet normal -0.7 -0.67 -0.25
outer loop
vertex -9.9 -18.3 9.8
vertex -10.5 -17.9 10.4
vertex -11.1 -16.4 7.9
endloop
endfacet
facet normal -0.7 0.52 0.49
outer loop
vertex -11.1 -16.4 7.9
vertex -10.5 -17.9 10.4
vertex -10.4 -15.8 8.2
endloop
endfacet
facet normal -0.7 0.52 0.48
outer loop
vertex -10.5 -17.9 10.4
vertex -9.9 -17.2 10.5
vertex -10.4 -15.8 8.2
endloop
endfacet
facet normal 0.7 0.67 0.26
outer loop
vertex -10.4 -15.8 8.2
vertex -9.9 -17.2 10.5
vertex -9.8 -16.3 7.9
endloop
endfacet
facet normal 0.7 0.66 0.25
outer loop
vertex -9.9 -17.2 10.5
vertex -9.3 -17.6 9.9
vertex -9.8 -16.3 7.9
endloop
endfacet
facet normal 0.58 -0.38 -0.72
outer loop
vertex -9.3 -17.6 9.9
vertex -7.8 -18.4 11.6
vertex -9.9 -18.3 9.8
endloop
endfacet
facet normal 0.57 -0.4 -0.72
outer loop
vertex -7.8 -18.4 11.6
vertex -8.1 -19.2 11.7
vertex -9.9 -18.3 9.8
endloop
endfacet
facet normal -0.52 -0.85 0.08
outer loop
vertex -9.9 -18.3 9.8
vertex -8.1 -19.2 11.7
vertex -10.5 -17.9 10.4
endloop
endfacet
facet normal -0.52 -0.85 0.07
outer loop
vertex -8.1 -19.2 11.7
vertex -8.6 -18.9 12.4
vertex -10.5 -17.9 10.4
endloop
endfacet
facet normal -0.58 0.39 0.72
outer loop
vertex -10.5 -17.9 10.4
vertex -8.6 -18.9 12.4
vertex -9.9 -17.2 10.5
endloop
endfacet
facet normal -0.57 0.4 0.72
outer loop
vertex -8.6 -18.9 12.4
vertex -8.2 -18 12.3
vertex -9.9 -17.2 10.5
endloop
endfacet
facet normal 0.52 0.85 -0.08
outer loop
vertex -9.9 -17.2 10.5
vertex -8.2 -18 12.3
vertex -9.3 -17.6 9.9
endloop
endfacet
facet normal 0.51 0.85 -0.08
outer loop
vertex -8.2 -18 12.3
vertex -7.8 -18.4 11.6
vertex -9.3 -17.6 9.9
endloop
endfacet
facet normal 0.45 -0.36 -0.82
outer loop
vertex -7.8 -18.4 11.6
vertex -5.6 -18.9 13
vertex -8.1 -19.2 11.7
endloop
endfacet
facet normal 0.45 -0.36 -0.82
outer loop
vertex -5.6 -18.9 13
vertex -5.9 -19.7 13.2
vertex -8.1 -19.2 11.7
endloop
endfacet
facet normal -0.35 -0.91 0.22
outer loop
vertex -8.1 -19.2 11.7
vertex -5.9 -19.7 13.2
vertex -8.6 -18.9 12.4
endloop
endfacet
facet normal -0.35 -0.91 0.22
outer loop
vertex -5.9 -19.7 13.2
vertex -6.3 -19.4 14
vertex -8.6 -18.9 12.4
endloop
endfacet
facet normal -0.45 0.36 0.82
outer loop
vertex -8.6 -18.9 12.4
vertex -6.3 -19.4 14
vertex -8.2 -18 12.3
endloop
endfacet
facet normal -0.45 0.36 0.82
outer loop
vertex -6.3 -19.4 14
vertex -6 -18.5 13.7
vertex -8.2 -18 12.3
endloop
endfacet
facet normal 0.35 0.91 -0.22
outer loop
vertex -8.2 -18 12.3
vertex -6 -18.5 13.7
vertex -7.8 -18.4 11.6
endloop
endfacet
facet normal 0.35 0.91 -0.22
outer loop
vertex -6 -18.5 13.7
vertex -5.6 -18.9 13
vertex -7.8 -18.4 11.6
endloop
endfacet
facet normal 0.29 -0.33 -0.9
outer loop
vertex -5.6 -18.9 13
vertex -3.3 -19.1 13.8
vertex -5.9 -19.7 13.2
endloop
endfacet
facet normal 0.29 -0.33 -0.9
outer loop
vertex -3.3 -19.1 13.8
vertex -3.4 -20 14.1
vertex -5.9 -19.7 13.2
endloop
endfacet
facet normal -0.2 -0.94 0.29
outer loop
vertex -5.9 -19.7 13.2
vertex -3.4 -20 14.1
vertex -6.3 -19.4 14
endloop
endfacet
facet normal -0.2 -0.93 0.3
outer loop
vertex -3.4 -20 14.1
vertex -3.5 -19.7 14.9
vertex -6.3 -19.4 14
endloop
endfacet
facet normal -0.28 0.33 0.9
outer loop
vertex -6.3 -19.4 14
vertex -3.5 -19.7 14.9
vertex -6 -18.5 13.7
endloop
endfacet
facet normal -0.29 0.33 0.9
outer loop
vertex -3.5 -19.7 14.9
vertex -3.4 -18.8 14.6
vertex -6 -18.5 13.7
endloop
endfacet
facet normal 0.2 0.94 -0.29
outer loop
vertex -6 -18.5 13.7
vertex -3.4 -18.8 14.6
vertex -5.6 -18.9 13
endloop
endfacet
facet normal 0.2 0.93 -0.29
outer loop
vertex -3.4 -18.8 14.6
vertex -3.3 -19.1 13.8
vertex -5.6 -18.9 13
endloop
endfacet
facet normal -0.13 -0.3 -0.94
outer loop
vertex -3.3 -19.1 13.8
vertex -1 -19 13.4
vertex -3.4 -20 14.1
endloop
endfacet
facet normal -0.13 -0.31 -0.94
outer loop
vertex -1 -19 13.4
vertex -0.8 -19.9 13.7
vertex -3.4 -20 14.1
endloop
endfacet
facet normal 0.07 -0.94 0.33
outer loop
vertex -3.4 -20 14.1
vertex -0.8 -19.9 13.7
vertex -3.5 -19.7 14.9
endloop
endfacet
facet normal 0.07 -0.94 0.33
outer loop
vertex -0.8 -19.9 13.7
vertex -0.6 -19.6 14.5
vertex -3.5 -19.7 14.9
endloop
endfacet
facet normal 0.13 0.3 0.94
outer loop
vertex -3.5 -19.7 14.9
vertex -0.6 -19.6 14.5
vertex -3.4 -18.8 14.6
endloop
endfacet
facet normal 0.13 0.31 0.94
outer loop
vertex -0.6 -19.6 14.5
vertex -0.7 -18.7 14.3
vertex -3.4 -18.8 14.6
endloop
endfacet
facet normal -0.07 0.94 -0.33
outer loop
vertex -3.4 -18.8 14.6
vertex -0.7 -18.7 14.3
vertex -3.3 -19.1 13.8
endloop
endfacet
facet normal -0.07 0.94 -0.33
outer loop
vertex -0.7 -18.7 14.3
vertex -1 -19 13.4
vertex -3.3 -19.1 13.8
endloop
endfacet
facet normal -0.39 -0.34 -0.85
outer loop
vertex -1 -19 13.4
vertex 1.2 -18.7 12.3
vertex -0.8 -19.9 13.7
endloop
endfacet
facet normal -0.39 -0.34 -0.85
outer loop
vertex 1.2 -18.7 12.3
vertex 1.5 -19.5 12.5
vertex -0.8 -19.9 13.7
endloop
endfacet
facet normal 0.28 -0.93 0.25
outer loop
vertex -0.8 -19.9 13.7
vertex 1.5 -19.5 12.5
vertex -0.6 -19.6 14.5
endloop
endfacet
facet normal 0.28 -0.93 0.25
outer loop
vertex 1.5 -19.5 12.5
vertex 2 -19.2 13.2
vertex -0.6 -19.6 14.5
endloop
endfacet
facet normal 0.39 0.34 0.86
outer loop
vertex -0.6 -19.6 14.5
vertex 2 -19.2 13.2
vertex -0.7 -18.7 14.3
endloop
endfacet
facet normal 0.39 0.34 0.85
outer loop
vertex 2 -19.2 13.2
vertex 1.6 -18.4 13
vertex -0.7 -18.7 14.3
endloop
endfacet
facet normal -0.28 0.93 -0.25
outer loop
vertex -0.7 -18.7 14.3
vertex 1.6 -18.4 13
vertex -1 -19 13.4
endloop
endfacet
facet normal -0.28 0.93 -0.25
outer loop
vertex 1.6 -18.4 13
vertex 1.2 -18.7 12.3
vertex -1 -19 13.4
endloop
endfacet
facet normal -0.51 -0.37 -0.77
outer loop
vertex 1.2 -18.7 12.3
vertex 2.9 -17.9 10.8
vertex 1.5 -19.5 12.5
endloop
endfacet
facet normal -0.52 -0.36 -0.77
outer loop
vertex 2.9 -17.9 10.8
vertex 3.5 -18.6 10.7
vertex 1.5 -19.5 12.5
endloop
endfacet
facet normal 0.5 -0.86 0.09
outer loop
vertex 1.5 -19.5 12.5
vertex 3.5 -18.6 10.7
vertex 2 -19.2 13.2
endloop
endfacet
facet normal 0.51 -0.86 0.1
outer loop
vertex 3.5 -18.6 10.7
vertex 4 -18.2 11.3
vertex 2 -19.2 13.2
endloop
endfacet
facet normal 0.52 0.37 0.77
outer loop
vertex 2 -19.2 13.2
vertex 4 -18.2 11.3
vertex 1.6 -18.4 13
endloop
endfacet
facet normal 0.52 0.36 0.77
outer loop
vertex 4 -18.2 11.3
vertex 3.4 -17.5 11.4
vertex 1.6 -18.4 13
endloop
endfacet
facet normal -0.5 0.86 -0.1
outer loop
vertex 1.6 -18.4 13
vertex 3.4 -17.5 11.4
vertex 1.2 -18.7 12.3
endloop
endfacet
facet normal -0.5 0.86 -0.1
outer loop
vertex 3.4 -17.5 11.4
vertex 2.9 -17.9 10.8
vertex 1.2 -18.7 12.3
endloop
endfacet
facet normal -0.64 -0.48 -0.61
outer loop
vertex 2.9 -17.9 10.8
vertex 3.6 -16.5 8.9
vertex 3.5 -18.6 10.7
endloop
endfacet
facet normal -0.63 -0.48 -0.61
outer loop
vertex 3.6 -16.5 8.9
vertex 4.3 -17 8.6
vertex 3.5 -18.6 10.7
endloop
endfacet
facet normal 0.72 -0.66 -0.2
outer loop
vertex 3.5 -18.6 10.7
vertex 4.3 -17 8.6
vertex 4 -18.2 11.3
endloop
endfacet
facet normal 0.72 -0.67 -0.21
outer loop
vertex 4.3 -17 8.6
vertex 4.9 -16.6 9.1
vertex 4 -18.2 11.3
endloop
endfacet
facet normal 0.63 0.48 0.61
outer loop
vertex 4 -18.2 11.3
vertex 4.9 -16.6 9.1
vertex 3.4 -17.5 11.4
endloop
endfacet
facet normal 0.63 0.48 0.61
outer loop
vertex 4.9 -16.6 9.1
vertex 4.2 -16 9.4
vertex 3.4 -17.5 11.4
endloop
endfacet
facet normal -0.72 0.66 0.21
outer loop
vertex 3.4 -17.5 11.4
vertex 4.2 -16 9.4
vertex 2.9 -17.9 10.8
endloop
endfacet
facet normal -0.72 0.66 0.21
outer loop
vertex 4.2 -16 9.4
vertex 3.6 -16.5 8.9
vertex 2.9 -17.9 10.8
endloop
endfacet
facet normal -0.64 -0.51 -0.58
outer loop
vertex 3.6 -16.5 8.9
vertex 4.3 -14.8 6.7
vertex 4.3 -17 8.6
endloop
endfacet
facet normal -0.64 -0.51 -0.57
outer loop
vertex 4.3 -14.8 6.7
vertex 4.9 -15.4 6.5
vertex 4.3 -17 8.6
endloop
endfacet
facet normal 0.74 -0.62 -0.27
outer loop
vertex 4.3 -17 8.6
vertex 4.9 -15.4 6.5
vertex 4.9 -16.6 9.1
endloop
endfacet
facet normal 0.74 -0.62 -0.27
outer loop
vertex 4.9 -15.4 6.5
vertex 5.5 -15 7.1
vertex 4.9 -16.6 9.1
endloop
endfacet
facet normal 0.64 0.51 0.57
outer loop
vertex 4.9 -16.6 9.1
vertex 5.5 -15 7.1
vertex 4.2 -16 9.4
endloop
endfacet
facet normal 0.64 0.51 0.57
outer loop
vertex 5.5 -15 7.1
vertex 4.8 -14.4 7.3
vertex 4.2 -16 9.4
endloop
endfacet
facet normal -0.74 0.62 0.27
outer loop
vertex 4.2 -16 9.4
vertex 4.8 -14.4 7.3
vertex 3.6 -16.5 8.9
endloop
endfacet
facet normal -0.74 0.62 0.27
outer loop
vertex 4.8 -14.4 7.3
vertex 4.3 -14.8 6.7
vertex 3.6 -16.5 8.9
endloop
endfacet
facet normal 0.65 -0.41 -0.64
outer loop
vertex -5 -14.7 6.1
vertex -4 -16.4 8.2
vertex -5.6 -15.4 5.9
endloop
endfacet
facet normal 0.65 -0.41 -0.64
outer loop
vertex -4 -16.4 8.2
vertex -4.6 -17.1 8
vertex -5.6 -15.4 5.9
endloop
endfacet
facet normal -0.68 -0.69 -0.24
outer loop
vertex -5.6 -15.4 5.9
vertex -4.6 -17.1 8
vertex -6.2 -15.1 6.5
endloop
endfacet
facet normal -0.68 -0.69 -0.24
outer loop
vertex -4.6 -17.1 8
vertex -5.2 -16.7 8.6
vertex -6.2 -15.1 6.5
endloop
endfacet
facet normal -0.65 0.41 0.64
outer loop
vertex -6.2 -15.1 6.5
vertex -5.2 -16.7 8.6
vertex -5.6 -14.4 6.7
endloop
endfacet
facet normal -0.65 0.41 0.64
outer loop
vertex -5.2 -16.7 8.6
vertex -4.6 -16.1 8.8
vertex -5.6 -14.4 6.7
endloop
endfacet
facet normal 0.68 0.7 0.24
outer loop
vertex -5.6 -14.4 6.7
vertex -4.6 -16.1 8.8
vertex -5 -14.7 6.1
endloop
endfacet
facet normal 0.68 0.7 0.24
outer loop
vertex -4.6 -16.1 8.8
vertex -4 -16.4 8.2
vertex -5 -14.7 6.1
endloop
endfacet
facet normal 0.65 -0.4 -0.65
outer loop
vertex -4 -16.4 8.2
vertex -2.7 -17.6 10.2
vertex -4.6 -17.1 8
endloop
endfacet
facet normal 0.64 -0.41 -0.65
outer loop
vertex -2.7 -17.6 10.2
vertex -3.1 -18.4 10.3
vertex -4.6 -17.1 8
endloop
endfacet
facet normal -0.58 -0.81 -0.08
outer loop
vertex -4.6 -17.1 8
vertex -3.1 -18.4 10.3
vertex -5.2 -16.7 8.6
endloop
endfacet
facet normal -0.58 -0.81 -0.08
outer loop
vertex -3.1 -18.4 10.3
vertex -3.7 -18 10.8
vertex -5.2 -16.7 8.6
endloop
endfacet
facet normal -0.65 0.4 0.65
outer loop
vertex -5.2 -16.7 8.6
vertex -3.7 -18 10.8
vertex -4.6 -16.1 8.8
endloop
endfacet
facet normal -0.64 0.41 0.65
outer loop
vertex -3.7 -18 10.8
vertex -3.3 -17.2 10.8
vertex -4.6 -16.1 8.8
endloop
endfacet
facet normal 0.58 0.81 0.08
outer loop
vertex -4.6 -16.1 8.8
vertex -3.3 -17.2 10.8
vertex -4 -16.4 8.2
endloop
endfacet
facet normal 0.58 0.81 0.08
outer loop
vertex -3.3 -17.2 10.8
vertex -2.7 -17.6 10.2
vertex -4 -16.4 8.2
endloop
endfacet
facet normal 0.68 -0.42 -0.6
outer loop
vertex -2.7 -17.6 10.2
vertex -1 -18 12.4
vertex -3.1 -18.4 10.3
endloop
endfacet
facet normal 0.68 -0.42 -0.6
outer loop
vertex -1 -18 12.4
vertex -1.4 -18.9 12.6
vertex -3.1 -18.4 10.3
endloop
endfacet
facet normal -0.43 -0.89 0.14
outer loop
vertex -3.1 -18.4 10.3
vertex -1.4 -18.9 12.6
vertex -3.7 -18 10.8
endloop
endfacet
facet normal -0.43 -0.89 0.14
outer loop
vertex -1.4 -18.9 12.6
vertex -2 -18.5 13.1
vertex -3.7 -18 10.8
endloop
endfacet
facet normal -0.68 0.42 0.6
outer loop
vertex -3.7 -18 10.8
vertex -2 -18.5 13.1
vertex -3.3 -17.2 10.8
endloop
endfacet
facet normal -0.68 0.42 0.6
outer loop
vertex -2 -18.5 13.1
vertex -1.6 -17.6 12.9
vertex -3.3 -17.2 10.8
endloop
endfacet
facet normal 0.43 0.89 -0.14
outer loop
vertex -3.3 -17.2 10.8
vertex -1.6 -17.6 12.9
vertex -2.7 -17.6 10.2
endloop
endfacet
facet normal 0.43 0.89 -0.14
outer loop
vertex -1.6 -17.6 12.9
vertex -1 -18 12.4
vertex -2.7 -17.6 10.2
endloop
endfacet
facet normal 0.66 -0.42 -0.63
outer loop
vertex -1 -18 12.4
vertex 0.8 -18.2 14.4
vertex -1.4 -18.9 12.6
endloop
endfacet
facet normal 0.66 -0.42 -0.63
outer loop
vertex 0.8 -18.2 14.4
vertex 0.5 -19.1 14.7
vertex -1.4 -18.9 12.6
endloop
endfacet
facet normal -0.36 -0.9 0.23
outer loop
vertex -1.4 -18.9 12.6
vertex 0.5 -19.1 14.7
vertex -2 -18.5 13.1
endloop
endfacet
facet normal -0.36 -0.9 0.23
outer loop
vertex 0.5 -19.1 14.7
vertex 0 -18.7 15.3
vertex -2 -18.5 13.1
endloop
endfacet
facet normal -0.65 0.42 0.63
outer loop
vertex -2 -18.5 13.1
vertex 0 -18.7 15.3
vertex -1.6 -17.6 12.9
endloop
endfacet
facet normal -0.66 0.42 0.63
outer loop
vertex 0 -18.7 15.3
vertex 0.3 -17.9 15
vertex -1.6 -17.6 12.9
endloop
endfacet
facet normal 0.36 0.9 -0.23
outer loop
vertex -1.6 -17.6 12.9
vertex 0.3 -17.9 15
vertex -1 -18 12.4
endloop
endfacet
facet normal 0.36 0.9 -0.23
outer loop
vertex 0.3 -17.9 15
vertex 0.8 -18.2 14.4
vertex -1 -18 12.4
endloop
endfacet
facet normal 0.49 -0.4 -0.78
outer loop
vertex 0.8 -18.2 14.4
vertex 2.9 -18.3 15.8
vertex 0.5 -19.1 14.7
endloop
endfacet
facet normal 0.48 -0.38 -0.79
outer loop
vertex 2.9 -18.3 15.8
vertex 2.8 -19.2 16.1
vertex 0.5 -19.1 14.7
endloop
endfacet
facet normal -0.26 -0.91 0.33
outer loop
vertex 0.5 -19.1 14.7
vertex 2.8 -19.2 16.1
vertex 0 -18.7 15.3
endloop
endfacet
facet normal -0.26 -0.9 0.34
outer loop
vertex 2.8 -19.2 16.1
vertex 2.7 -18.8 17
vertex 0 -18.7 15.3
endloop
endfacet
facet normal -0.47 0.4 0.79
outer loop
vertex 0 -18.7 15.3
vertex 2.7 -18.8 17
vertex 0.3 -17.9 15
endloop
endfacet
facet normal -0.48 0.38 0.79
outer loop
vertex 2.7 -18.8 17
vertex 2.8 -18 16.6
vertex 0.3 -17.9 15
endloop
endfacet
facet normal 0.26 0.91 -0.33
outer loop
vertex 0.3 -17.9 15
vertex 2.8 -18 16.6
vertex 0.8 -18.2 14.4
endloop
endfacet
facet normal 0.27 0.9 -0.34
outer loop
vertex 2.8 -18 16.6
vertex 2.9 -18.3 15.8
vertex 0.8 -18.2 14.4
endloop
endfacet
facet normal -0.32 -0.32 -0.89
outer loop
vertex 2.9 -18.3 15.8
vertex 5.1 -18.5 15
vertex 2.8 -19.2 16.1
endloop
endfacet
facet normal -0.31 -0.35 -0.88
outer loop
vertex 5.1 -18.5 15
vertex 5.3 -19.3 15.3
vertex 2.8 -19.2 16.1
endloop
endfacet
facet normal 0.07 -0.91 0.4
outer loop
vertex 2.8 -19.2 16.1
vertex 5.3 -19.3 15.3
vertex 2.7 -18.8 17
endloop
endfacet
facet normal 0.06 -0.92 0.38
outer loop
vertex 5.3 -19.3 15.3
vertex 5.8 -19 16
vertex 2.7 -18.8 17
endloop
endfacet
facet normal 0.29 0.33 0.9
outer loop
vertex 2.7 -18.8 17
vertex 5.8 -19 16
vertex 2.8 -18 16.6
endloop
endfacet
facet normal 0.29 0.35 0.89
outer loop
vertex 5.8 -19 16
vertex 5.6 -18.2 15.7
vertex 2.8 -18 16.6
endloop
endfacet
facet normal -0.07 0.91 -0.4
outer loop
vertex 2.8 -18 16.6
vertex 5.6 -18.2 15.7
vertex 2.9 -18.3 15.8
endloop
endfacet
facet normal -0.07 0.92 -0.38
outer loop
vertex 5.6 -18.2 15.7
vertex 5.1 -18.5 15
vertex 2.9 -18.3 15.8
endloop
endfacet
facet normal -0.61 -0.35 -0.71
outer loop
vertex 5.1 -18.5 15
vertex 7.1 -18.4 13.3
vertex 5.3 -19.3 15.3
endloop
endfacet
facet normal -0.61 -0.35 -0.71
outer loop
vertex 7.1 -18.4 13.3
vertex 7.4 -19.3 13.4
vertex 5.3 -19.3 15.3
endloop
endfacet
facet normal 0.25 -0.93 0.26
outer loop
vertex 5.3 -19.3 15.3
vertex 7.4 -19.3 13.4
vertex 5.8 -19 16
endloop
endfacet
facet normal 0.25 -0.93 0.26
outer loop
vertex 7.4 -19.3 13.4
vertex 8 -19 14
vertex 5.8 -19 16
endloop
endfacet
facet normal 0.61 0.35 0.71
outer loop
vertex 5.8 -19 16
vertex 8 -19 14
vertex 5.6 -18.2 15.7
endloop
endfacet
facet normal 0.61 0.35 0.71
outer loop
vertex 8 -19 14
vertex 7.7 -18.1 13.9
vertex 5.6 -18.2 15.7
endloop
endfacet
facet normal -0.25 0.93 -0.26
outer loop
vertex 5.6 -18.2 15.7
vertex 7.7 -18.1 13.9
vertex 5.1 -18.5 15
endloop
endfacet
facet normal -0.25 0.93 -0.26
outer loop
vertex 7.7 -18.1 13.9
vertex 7.1 -18.4 13.3
vertex 5.1 -18.5 15
endloop
endfacet
facet normal -0.7 -0.37 -0.61
outer loop
vertex 7.1 -18.4 13.3
vertex 8.5 -17.8 11.3
vertex 7.4 -19.3 13.4
endloop
endfacet
facet normal -0.71 -0.35 -0.61
outer loop
vertex 8.5 -17.8 11.3
vertex 9 -18.5 11.1
vertex 7.4 -19.3 13.4
endloop
endfacet
facet normal 0.46 -0.89 0.02
outer loop
vertex 7.4 -19.3 13.4
vertex 9 -18.5 11.1
vertex 8 -19 14
endloop
endfacet
facet normal 0.47 -0.88 0.02
outer loop
vertex 9 -18.5 11.1
vertex 9.7 -18.1 11.6
vertex 8 -19 14
endloop
endfacet
facet normal 0.7 0.37 0.61
outer loop
vertex 8 -19 14
vertex 9.7 -18.1 11.6
vertex 7.7 -18.1 13.9
endloop
endfacet
facet normal 0.71 0.35 0.61
outer loop
vertex 9.7 -18.1 11.6
vertex 9.2 -17.4 11.8
vertex 7.7 -18.1 13.9
endloop
endfacet
facet normal -0.46 0.89 -0.02
outer loop
vertex 7.7 -18.1 13.9
vertex 9.2 -17.4 11.8
vertex 7.1 -18.4 13.3
endloop
endfacet
facet normal -0.46 0.89 -0.03
outer loop
vertex 9.2 -17.4 11.8
vertex 8.5 -17.8 11.3
vertex 7.1 -18.4 13.3
endloop
endfacet
facet normal -0.78 -0.45 -0.44
outer loop
vertex 8.5 -17.8 11.3
vertex 9 -16.4 9
vertex 9 -18.5 11.1
endloop
endfacet
facet normal -0.77 -0.45 -0.44
outer loop
vertex 9 -16.4 9
vertex 9.5 -17 8.7
vertex 9 -18.5 11.1
endloop
endfacet
facet normal 0.61 -0.72 -0.32
outer loop
vertex 9 -18.5 11.1
vertex 9.5 -17 8.7
vertex 9.7 -18.1 11.6
endloop
endfacet
facet normal 0.61 -0.72 -0.32
outer loop
vertex 9.5 -17 8.7
vertex 10.3 -16.6 9.1
vertex 9.7 -18.1 11.6
endloop
endfacet
facet normal 0.78 0.45 0.44
outer loop
vertex 9.7 -18.1 11.6
vertex 10.3 -16.6 9.1
vertex 9.2 -17.4 11.8
endloop
endfacet
facet normal 0.78 0.45 0.44
outer loop
vertex 10.3 -16.6 9.1
vertex 9.7 -15.9 9.4
vertex 9.2 -17.4 11.8
endloop
endfacet
facet normal -0.61 0.72 0.32
outer loop
vertex 9.2 -17.4 11.8
vertex 9.7 -15.9 9.4
vertex 8.5 -17.8 11.3
endloop
endfacet
facet normal -0.61 0.72 0.33
outer loop
vertex 9.7 -15.9 9.4
vertex 9 -16.4 9
vertex 8.5 -17.8 11.3
endloop
endfacet
facet normal -0.78 -0.47 -0.42
outer loop
vertex 9 -16.4 9
vertex 9.3 -14.8 6.6
vertex 9.5 -17 8.7
endloop
endfacet
facet normal -0.78 -0.47 -0.42
outer loop
vertex 9.3 -14.8 6.6
vertex 9.9 -15.4 6.3
vertex 9.5 -17 8.7
endloop
endfacet
facet normal 0.62 -0.7 -0.37
outer loop
vertex 9.5 -17 8.7
vertex 9.9 -15.4 6.3
vertex 10.3 -16.6 9.1
endloop
endfacet
facet normal 0.62 -0.69 -0.37
outer loop
vertex 9.9 -15.4 6.3
vertex 10.6 -15 6.8
vertex 10.3 -16.6 9.1
endloop
endfacet
facet normal 0.78 0.47 0.42
outer loop
vertex 10.3 -16.6 9.1
vertex 10.6 -15 6.8
vertex 9.7 -15.9 9.4
endloop
endfacet
facet normal 0.78 0.47 0.42
outer loop
vertex 10.6 -15 6.8
vertex 10 -14.4 7
vertex 9.7 -15.9 9.4
endloop
endfacet
facet normal -0.62 0.7 0.37
outer loop
vertex 9.7 -15.9 9.4
vertex 10 -14.4 7
vertex 9 -16.4 9
endloop
endfacet
facet normal -0.62 0.69 0.37
outer loop
vertex 10 -14.4 7
vertex 9.3 -14.8 6.6
vertex 9 -16.4 9
endloop
endfacet
facet normal -0.66 -0.65 0.38
outer loop
vertex 9.7 -15.5 6.5
vertex 13.6 -17.7 9.6
vertex 9.5 -14.9 7.2
endloop
endfacet
facet normal -0.65 -0.69 0.31
outer loop
vertex 13.6 -17.7 9.6
vertex 13.2 -17.1 10.2
vertex 9.5 -14.9 7.2
endloop
endfacet
facet normal -0.21 0.64 0.73
outer loop
vertex 9.5 -14.9 7.2
vertex 13.2 -17.1 10.2
vertex 10.2 -14.3 6.9
endloop
endfacet
facet normal -0.13 0.7 0.7
outer loop
vertex 13.2 -17.1 10.2
vertex 13.3 -16.4 9.5
vertex 10.2 -14.3 6.9
endloop
endfacet
facet normal 0.7 0.62 -0.34
outer loop
vertex 10.2 -14.3 6.9
vertex 13.3 -16.4 9.5
vertex 10.4 -14.9 6.2
endloop
endfacet
facet normal 0.68 0.68 -0.29
outer loop
vertex 13.3 -16.4 9.5
vertex 13.7 -17 8.9
vertex 10.4 -14.9 6.2
endloop
endfacet
facet normal 0.21 -0.64 -0.74
outer loop
vertex 10.4 -14.9 6.2
vertex 13.7 -17 8.9
vertex 9.7 -15.5 6.5
endloop
endfacet
facet normal 0.16 -0.7 -0.7
outer loop
vertex 13.7 -17 8.9
vertex 13.6 -17.7 9.6
vertex 9.7 -15.5 6.5
endloop
endfacet
facet normal 0.61 -0.33 0.72
outer loop
vertex 13.6 -17.7 9.6
vertex 16.9 -13.3 8.8
vertex 13.2 -17.1 10.2
endloop
endfacet
facet normal 0.57 -0.28 0.77
outer loop
vertex 16.9 -13.3 8.8
vertex 16.3 -12.9 9.4
vertex 13.2 -17.1 10.2
endloop
endfacet
facet normal -0.64 0.57 0.51
outer loop
vertex 13.2 -17.1 10.2
vertex 16.3 -12.9 9.4
vertex 13.3 -16.4 9.5
endloop
endfacet
facet normal -0.59 0.53 0.61
outer loop
vertex 16.3 -12.9 9.4
vertex 15.7 -12.8 8.7
vertex 13.3 -16.4 9.5
endloop
endfacet
facet normal -0.66 0.28 -0.7
outer loop
vertex 13.3 -16.4 9.5
vertex 15.7 -12.8 8.7
vertex 13.7 -17 8.9
endloop
endfacet
facet normal -0.59 0.24 -0.77
outer loop
vertex 15.7 -12.8 8.7
vertex 16.3 -13.3 8.1
vertex 13.7 -17 8.9
endloop
endfacet
facet normal 0.66 -0.56 -0.5
outer loop
vertex 13.7 -17 8.9
vertex 16.3 -13.3 8.1
vertex 13.6 -17.7 9.6
endloop
endfacet
facet normal 0.58 -0.55 -0.6
outer loop
vertex 16.3 -13.3 8.1
vertex 16.9 -13.3 8.8
vertex 13.6 -17.7 9.6
endloop
endfacet
facet normal 0.71 0 0.7
outer loop
vertex 16.9 -13.3 8.8
vertex 18.5 -8.7 7.2
vertex 16.3 -12.9 9.4
endloop
endfacet
facet normal 0.71 0 0.7
outer loop
vertex 18.5 -8.7 7.2
vertex 17.9 -8.3 7.8
vertex 16.3 -12.9 9.4
endloop
endfacet
facet normal -0.63 0.44 0.64
outer loop
vertex 16.3 -12.9 9.4
vertex 17.9 -8.3 7.8
vertex 15.7 -12.8 8.7
endloop
endfacet
facet normal -0.63 0.44 0.64
outer loop
vertex 17.9 -8.3 7.8
vertex 17.2 -8.3 7.2
vertex 15.7 -12.8 8.7
endloop
endfacet
facet normal -0.71 0 -0.7
outer loop
vertex 15.7 -12.8 8.7
vertex 17.2 -8.3 7.2
vertex 16.3 -13.3 8.1
endloop
endfacet
facet normal -0.71 0 -0.7
outer loop
vertex 17.2 -8.3 7.2
vertex 17.8 -8.7 6.5
vertex 16.3 -13.3 8.1
endloop
endfacet
facet normal 0.63 -0.44 -0.64
outer loop
vertex 16.3 -13.3 8.1
vertex 17.8 -8.7 6.5
vertex 16.9 -13.3 8.8
endloop
endfacet
facet normal 0.63 -0.44 -0.64
outer loop
vertex 17.8 -8.7 6.5
vertex 18.5 -8.7 7.2
vertex 16.9 -13.3 8.8
endloop
endfacet
facet normal 0.74 0.1 0.67
outer loop
vertex 18.5 -8.7 7.2
vertex 19.3 -3.8 5.6
vertex 17.9 -8.3 7.8
endloop
endfacet
facet normal 0.74 0.1 0.67
outer loop
vertex 19.3 -3.8 5.6
vertex 18.7 -3.5 6.2
vertex 17.9 -8.3 7.8
endloop
endfacet
facet normal -0.66 0.32 0.68
outer loop
vertex 17.9 -8.3 7.8
vertex 18.7 -3.5 6.2
vertex 17.2 -8.3 7.2
endloop
endfacet
facet normal -0.66 0.32 0.68
outer loop
vertex 18.7 -3.5 6.2
vertex 18 -3.6 5.6
vertex 17.2 -8.3 7.2
endloop
endfacet
facet normal -0.74 -0.1 -0.67
outer loop
vertex 17.2 -8.3 7.2
vertex 18 -3.6 5.6
vertex 17.8 -8.7 6.5
endloop
endfacet
facet normal -0.74 -0.1 -0.67
outer loop
vertex 18 -3.6 5.6
vertex 18.6 -3.9 5
vertex 17.8 -8.7 6.5
endloop
endfacet
facet normal 0.66 -0.32 -0.68
outer loop
vertex 17.8 -8.7 6.5
vertex 18.6 -3.9 5
vertex 18.5 -8.7 7.2
endloop
endfacet
facet normal 0.66 -0.33 -0.68
outer loop
vertex 18.6 -3.9 5
vertex 19.3 -3.8 5.6
vertex 18.5 -8.7 7.2
endloop
endfacet
facet normal 0.75 0.2 0.63
outer loop
vertex 19.3 -3.8 5.6
vertex 19.4 1.1 3.9
vertex 18.7 -3.5 6.2
endloop
endfacet
facet normal 0.75 0.2 0.63
outer loop
vertex 19.4 1.1 3.9
vertex 18.8 1.4 4.5
vertex 18.7 -3.5 6.2
endloop
endfacet
facet normal -0.67 0.26 0.7
outer loop
vertex 18.7 -3.5 6.2
vertex 18.8 1.4 4.5
vertex 18 -3.6 5.6
endloop
endfacet
facet normal -0.67 0.26 0.7
outer loop
vertex 18.8 1.4 4.5
vertex 18.1 1.1 4
vertex 18 -3.6 5.6
endloop
endfacet
facet normal -0.75 -0.2 -0.63
outer loop
vertex 18 -3.6 5.6
vertex 18.1 1.1 4
vertex 18.6 -3.9 5
endloop
endfacet
facet normal -0.75 -0.2 -0.63
outer loop
vertex 18.1 1.1 4
vertex 18.7 0.9 3.3
vertex 18.6 -3.9 5
endloop
endfacet
facet normal 0.67 -0.26 -0.7
outer loop
vertex 18.6 -3.9 5
vertex 18.7 0.9 3.3
vertex 19.3 -3.8 5.6
endloop
endfacet
facet normal 0.67 -0.26 -0.7
outer loop
vertex 18.7 0.9 3.3
vertex 19.4 1.1 3.9
vertex 19.3 -3.8 5.6
endloop
endfacet
facet normal 0.74 0.3 0.6
outer loop
vertex 19.4 1.1 3.9
vertex 19 5.9 2
vertex 18.8 1.4 4.5
endloop
endfacet
facet normal 0.74 0.3 0.6
outer loop
vertex 19 5.9 2
vertex 18.4 6.1 2.6
vertex 18.8 1.4 4.5
endloop
endfacet
facet normal -0.66 0.23 0.71
outer loop
vertex 18.8 1.4 4.5
vertex 18.4 6.1 2.6
vertex 18.1 1.1 4
endloop
endfacet
facet normal -0.66 0.23 0.71
outer loop
vertex 18.4 6.1 2.6
vertex 17.7 5.8 2.1
vertex 18.1 1.1 4
endloop
endfacet
facet normal -0.74 -0.3 -0.6
outer loop
vertex 18.1 1.1 4
vertex 17.7 5.8 2.1
vertex 18.7 0.9 3.3
endloop
endfacet
facet normal -0.74 -0.3 -0.6
outer loop
vertex 17.7 5.8 2.1
vertex 18.3 5.6 1.5
vertex 18.7 0.9 3.3
endloop
endfacet
facet normal 0.66 -0.23 -0.71
outer loop
vertex 18.7 0.9 3.3
vertex 18.3 5.6 1.5
vertex 19.4 1.1 3.9
endloop
endfacet
facet normal 0.66 -0.23 -0.71
outer loop
vertex 18.3 5.6 1.5
vertex 19 5.9 2
vertex 19.4 1.1 3.9
endloop
endfacet
facet normal 0.72 0.44 0.53
outer loop
vertex 19 5.9 2
vertex 18.1 10.4 -0.4
vertex 18.4 6.1 2.6
endloop
endfacet
facet normal 0.72 0.44 0.53
outer loop
vertex 18.1 10.4 -0.4
vertex 17.5 10.6 0.2
vertex 18.4 6.1 2.6
endloop
endfacet
facet normal -0.67 0.24 0.7
outer loop
vertex 18.4 6.1 2.6
vertex 17.5 10.6 0.2
vertex 17.7 5.8 2.1
endloop
endfacet
facet normal -0.67 0.24 0.71
outer loop
vertex 17.5 10.6 0.2
vertex 16.8 10.2 -0.2
vertex 17.7 5.8 2.1
endloop
endfacet
facet normal -0.72 -0.44 -0.53
outer loop
vertex 17.7 5.8 2.1
vertex 16.8 10.2 -0.2
vertex 18.3 5.6 1.5
endloop
endfacet
facet normal -0.72 -0.44 -0.53
outer loop
vertex 16.8 10.2 -0.2
vertex 17.4 9.9 -0.9
vertex 18.3 5.6 1.5
endloop
endfacet
facet normal 0.67 -0.24 -0.7
outer loop
vertex 18.3 5.6 1.5
vertex 17.4 9.9 -0.9
vertex 19 5.9 2
endloop
endfacet
facet normal 0.67 -0.24 -0.71
outer loop
vertex 17.4 9.9 -0.9
vertex 18.1 10.4 -0.4
vertex 19 5.9 2
endloop
endfacet
facet normal 0.69 0.56 0.46
outer loop
vertex 18.1 10.4 -0.4
vertex 16.7 14.5 -3.3
vertex 17.5 10.6 0.2
endloop
endfacet
facet normal 0.69 0.56 0.46
outer loop
vertex 16.7 14.5 -3.3
vertex 16.1 14.7 -2.6
vertex 17.5 10.6 0.2
endloop
endfacet
facet normal -0.67 0.25 0.7
outer loop
vertex 17.5 10.6 0.2
vertex 16.1 14.7 -2.6
vertex 16.8 10.2 -0.2
endloop
endfacet
facet normal -0.67 0.25 0.7
outer loop
vertex 16.1 14.7 -2.6
vertex 15.4 14.1 -3
vertex 16.8 10.2 -0.2
endloop
endfacet
facet normal -0.69 -0.56 -0.46
outer loop
vertex 16.8 10.2 -0.2
vertex 15.4 14.1 -3
vertex 17.4 9.9 -0.9
endloop
endfacet
facet normal -0.69 -0.56 -0.46
outer loop
vertex 15.4 14.1 -3
vertex 16 13.9 -3.7
vertex 17.4 9.9 -0.9
endloop
endfacet
facet normal 0.67 -0.25 -0.7
outer loop
vertex 17.4 9.9 -0.9
vertex 16 13.9 -3.7
vertex 18.1 10.4 -0.4
endloop
endfacet
facet normal 0.67 -0.25 -0.7
outer loop
vertex 16 13.9 -3.7
vertex 16.7 14.5 -3.3
vertex 18.1 10.4 -0.4
endloop
endfacet
facet normal 0.58 0.77 0.28
outer loop
vertex 16.7 14.5 -3.3
vertex 13.7 17.8 -6.4
vertex 16.1 14.7 -2.6
endloop
endfacet
facet normal 0.62 0.75 0.24
outer loop
vertex 13.7 17.8 -6.4
vertex 13.3 17.9 -5.6
vertex 16.1 14.7 -2.6
endloop
endfacet
facet normal -0.63 0.17 0.76
outer loop
vertex 16.1 14.7 -2.6
vertex 13.3 17.9 -5.6
vertex 15.4 14.1 -3
endloop
endfacet
facet normal -0.68 0.12 0.73
outer loop
vertex 13.3 17.9 -5.6
vertex 13.1 17 -5.6
vertex 15.4 14.1 -3
endloop
endfacet
facet normal -0.59 -0.75 -0.3
outer loop
vertex 15.4 14.1 -3
vertex 13.1 17 -5.6
vertex 16 13.9 -3.7
endloop
endfacet
facet normal -0.62 -0.74 -0.25
outer loop
vertex 13.1 17 -5.6
vertex 13.5 16.9 -6.5
vertex 16 13.9 -3.7
endloop
endfacet
facet normal 0.63 -0.17 -0.76
outer loop
vertex 16 13.9 -3.7
vertex 13.5 16.9 -6.5
vertex 16.7 14.5 -3.3
endloop
endfacet
facet normal 0.66 -0.11 -0.74
outer loop
vertex 13.5 16.9 -6.5
vertex 13.7 17.8 -6.4
vertex 16.7 14.5 -3.3
endloop
endfacet
facet normal -0.35 0.91 -0.23
outer loop
vertex 13.7 17.8 -6.4
vertex 8.8 15.8 -7.1
vertex 13.3 17.9 -5.6
endloop
endfacet
facet normal -0.38 0.91 -0.15
outer loop
vertex 8.8 15.8 -7.1
vertex 8.6 15.9 -6.2
vertex 13.3 17.9 -5.6
endloop
endfacet
facet normal -0.13 0 0.99
outer loop
vertex 13.3 17.9 -5.6
vertex 8.6 15.9 -6.2
vertex 13.1 17 -5.6
endloop
endfacet
facet normal -0.15 0.1 0.98
outer loop
vertex 8.6 15.9 -6.2
vertex 9 15 -6.1
vertex 13.1 17 -5.6
endloop
endfacet
facet normal 0.39 -0.88 0.25
outer loop
vertex 13.1 17 -5.6
vertex 9 15 -6.1
vertex 13.5 16.9 -6.5
endloop
endfacet
facet normal 0.4 -0.91 0.16
outer loop
vertex 9 15 -6.1
vertex 9.1 14.9 -7
vertex 13.5 16.9 -6.5
endloop
endfacet
facet normal 0.12 0 -0.99
outer loop
vertex 13.5 16.9 -6.5
vertex 9.1 14.9 -7
vertex 13.7 17.8 -6.4
endloop
endfacet
facet normal 0.17 -0.09 -0.98
outer loop
vertex 9.1 14.9 -7
vertex 8.8 15.8 -7.1
vertex 13.7 17.8 -6.4
endloop
endfacet
facet normal 0.69 -0.51 -0.52
outer loop
vertex 5.5 -14.8 6.8
vertex 7 -18.3 12.1
vertex 4.9 -15.4 6.5
endloop
endfacet
facet normal 0.77 -0.41 -0.5
outer loop
vertex 7 -18.3 12.1
vertex 6.6 -19.2 12.3
vertex 4.9 -15.4 6.5
endloop
endfacet
facet normal -0.69 -0.69 -0.24
outer loop
vertex 4.9 -15.4 6.5
vertex 6.6 -19.2 12.3
vertex 4.2 -15 7
endloop
endfacet
facet normal -0.75 -0.63 -0.17
outer loop
vertex 6.6 -19.2 12.3
vertex 6.2 -18.9 13
vertex 4.2 -15 7
endloop
endfacet
facet normal -0.68 0.49 0.54
outer loop
vertex 4.2 -15 7
vertex 6.2 -18.9 13
vertex 4.9 -14.4 7.3
endloop
endfacet
facet normal -0.77 0.41 0.49
outer loop
vertex 6.2 -18.9 13
vertex 6.5 -18 12.9
vertex 4.9 -14.4 7.3
endloop
endfacet
facet normal 0.69 0.69 0.24
outer loop
vertex 4.9 -14.4 7.3
vertex 6.5 -18 12.9
vertex 5.5 -14.8 6.8
endloop
endfacet
facet normal 0.77 0.61 0.19
outer loop
vertex 6.5 -18 12.9
vertex 7 -18.3 12.1
vertex 5.5 -14.8 6.8
endloop
endfacet
facet normal 0.08 -0.2 -0.98
outer loop
vertex 7 -18.3 12.1
vertex 13.2 -17.5 12.5
vertex 6.6 -19.2 12.3
endloop
endfacet
facet normal 0.1 -0.31 -0.95
outer loop
vertex 13.2 -17.5 12.5
vertex 13.6 -18.3 12.8
vertex 6.6 -19.2 12.3
endloop
endfacet
facet normal 0.08 -0.91 0.42
outer loop
vertex 6.6 -19.2 12.3
vertex 13.6 -18.3 12.8
vertex 6.2 -18.9 13
endloop
endfacet
facet normal 0.08 -0.93 0.37
outer loop
vertex 13.6 -18.3 12.8
vertex 13.6 -18 13.6
vertex 6.2 -18.9 13
endloop
endfacet
facet normal -0.1 0.21 0.97
outer loop
vertex 6.2 -18.9 13
vertex 13.6 -18 13.6
vertex 6.5 -18 12.9
endloop
endfacet
facet normal -0.1 0.31 0.95
outer loop
vertex 13.6 -18 13.6
vertex 13.3 -17.2 13.3
vertex 6.5 -18 12.9
endloop
endfacet
facet normal -0.08 0.9 -0.42
outer loop
vertex 6.5 -18 12.9
vertex 13.3 -17.2 13.3
vertex 7 -18.3 12.1
endloop
endfacet
facet normal -0.1 0.93 -0.36
outer loop
vertex 13.3 -17.2 13.3
vertex 13.2 -17.5 12.5
vertex 7 -18.3 12.1
endloop
endfacet
facet normal -0.21 -0.43 -0.88
outer loop
vertex 13.2 -17.5 12.5
vertex 17.5 -13.6 9.5
vertex 13.6 -18.3 12.8
endloop
endfacet
facet normal -0.2 -0.44 -0.88
outer loop
vertex 17.5 -13.6 9.5
vertex 18.3 -14 9.6
vertex 13.6 -18.3 12.8
endloop
endfacet
facet normal 0.74 -0.64 0.22
outer loop
vertex 13.6 -18.3 12.8
vertex 18.3 -14 9.6
vertex 13.6 -18 13.6
endloop
endfacet
facet normal 0.73 -0.65 0.2
outer loop
vertex 18.3 -14 9.6
vertex 18.5 -13.5 10.3
vertex 13.6 -18 13.6
endloop
endfacet
facet normal 0.21 0.43 0.88
outer loop
vertex 13.6 -18 13.6
vertex 18.5 -13.5 10.3
vertex 13.3 -17.2 13.3
endloop
endfacet
facet normal 0.2 0.44 0.88
outer loop
vertex 18.5 -13.5 10.3
vertex 17.7 -13.1 10.3
vertex 13.3 -17.2 13.3
endloop
endfacet
facet normal -0.74 0.64 -0.22
outer loop
vertex 13.3 -17.2 13.3
vertex 17.7 -13.1 10.3
vertex 13.2 -17.5 12.5
endloop
endfacet
facet normal -0.74 0.64 -0.2
outer loop
vertex 17.7 -13.1 10.3
vertex 17.5 -13.6 9.5
vertex 13.2 -17.5 12.5
endloop
endfacet
facet normal -0.25 -0.53 -0.81
outer loop
vertex 17.5 -13.6 9.5
vertex 19.6 -8.3 5.4
vertex 18.3 -14 9.6
endloop
endfacet
facet normal -0.24 -0.53 -0.81
outer loop
vertex 19.6 -8.3 5.4
vertex 20.4 -8.6 5.3
vertex 18.3 -14 9.6
endloop
endfacet
facet normal 0.92 -0.39 -0.03
outer loop
vertex 18.3 -14 9.6
vertex 20.4 -8.6 5.3
vertex 18.5 -13.5 10.3
endloop
endfacet
facet normal 0.92 -0.39 -0.03
outer loop
vertex 20.4 -8.6 5.3
vertex 20.7 -8.1 6.1
vertex 18.5 -13.5 10.3
endloop
endfacet
facet normal 0.25 0.53 0.81
outer loop
vertex 18.5 -13.5 10.3
vertex 20.7 -8.1 6.1
vertex 17.7 -13.1 10.3
endloop
endfacet
facet normal 0.24 0.53 0.81
outer loop
vertex 20.7 -8.1 6.1
vertex 19.8 -7.8 6.2
vertex 17.7 -13.1 10.3
endloop
endfacet
facet normal -0.92 0.39 0.03
outer loop
vertex 17.7 -13.1 10.3
vertex 19.8 -7.8 6.2
vertex 17.5 -13.6 9.5
endloop
endfacet
facet normal -0.92 0.39 0.03
outer loop
vertex 19.8 -7.8 6.2
vertex 19.6 -8.3 5.4
vertex 17.5 -13.6 9.5
endloop
endfacet
facet normal -0.22 -0.44 -0.87
outer loop
vertex 19.6 -8.3 5.4
vertex 20.5 -2.1 2
vertex 20.4 -8.6 5.3
endloop
endfacet
facet normal -0.22 -0.44 -0.87
outer loop
vertex 20.5 -2.1 2
vertex 21.4 -2.2 1.9
vertex 20.4 -8.6 5.3
endloop
endfacet
facet normal 0.96 -0.23 -0.14
outer loop
vertex 20.4 -8.6 5.3
vertex 21.4 -2.2 1.9
vertex 20.7 -8.1 6.1
endloop
endfacet
facet normal 0.96 -0.23 -0.14
outer loop
vertex 21.4 -2.2 1.9
vertex 21.6 -1.9 2.7
vertex 20.7 -8.1 6.1
endloop
endfacet
facet normal 0.22 0.44 0.87
outer loop
vertex 20.7 -8.1 6.1
vertex 21.6 -1.9 2.7
vertex 19.8 -7.8 6.2
endloop
endfacet
facet normal 0.22 0.44 0.87
outer loop
vertex 21.6 -1.9 2.7
vertex 20.7 -1.7 2.9
vertex 19.8 -7.8 6.2
endloop
endfacet
facet normal -0.96 0.23 0.14
outer loop
vertex 19.8 -7.8 6.2
vertex 20.7 -1.7 2.9
vertex 19.6 -8.3 5.4
endloop
endfacet
facet normal -0.96 0.23 0.14
outer loop
vertex 20.7 -1.7 2.9
vertex 20.5 -2.1 2
vertex 19.6 -8.3 5.4
endloop
endfacet
facet normal -0.22 -0.41 -0.88
outer loop
vertex 20.5 -2.1 2
vertex 20.4 4.3 -0.9
vertex 21.4 -2.2 1.9
endloop
endfacet
facet normal -0.22 -0.41 -0.88
outer loop
vertex 20.4 4.3 -0.9
vertex 21.3 4.3 -1.1
vertex 21.4 -2.2 1.9
endloop
endfacet
facet normal 0.98 -0.07 -0.21
outer loop
vertex 21.4 -2.2 1.9
vertex 21.3 4.3 -1.1
vertex 21.6 -1.9 2.7
endloop
endfacet
facet normal 0.98 -0.07 -0.21
outer loop
vertex 21.3 4.3 -1.1
vertex 21.5 4.7 -0.3
vertex 21.6 -1.9 2.7
endloop
endfacet
facet normal 0.22 0.41 0.88
outer loop
vertex 21.6 -1.9 2.7
vertex 21.5 4.7 -0.3
vertex 20.7 -1.7 2.9
endloop
endfacet
facet normal 0.22 0.41 0.88
outer loop
vertex 21.5 4.7 -0.3
vertex 20.6 4.7 -0.1
vertex 20.7 -1.7 2.9
endloop
endfacet
facet normal -0.98 0.07 0.21
outer loop
vertex 20.7 -1.7 2.9
vertex 20.6 4.7 -0.1
vertex 20.5 -2.1 2
endloop
endfacet
facet normal -0.98 0.07 0.21
outer loop
vertex 20.6 4.7 -0.1
vertex 20.4 4.3 -0.9
vertex 20.5 -2.1 2
endloop
endfacet
facet normal -0.21 -0.51 -0.83
outer loop
vertex 20.4 4.3 -0.9
vertex 18.9 10.2 -4.2
vertex 21.3 4.3 -1.1
endloop
endfacet
facet normal -0.21 -0.51 -0.83
outer loop
vertex 18.9 10.2 -4.2
vertex 19.8 10.3 -4.5
vertex 21.3 4.3 -1.1
endloop
endfacet
facet normal 0.96 0.08 -0.28
outer loop
vertex 21.3 4.3 -1.1
vertex 19.8 10.3 -4.5
vertex 21.5 4.7 -0.3
endloop
endfacet
facet normal 0.96 0.08 -0.28
outer loop
vertex 19.8 10.3 -4.5
vertex 20 10.9 -3.8
vertex 21.5 4.7 -0.3
endloop
endfacet
facet normal 0.21 0.51 0.83
outer loop
vertex 21.5 4.7 -0.3
vertex 20 10.9 -3.8
vertex 20.6 4.7 -0.1
endloop
endfacet
facet normal 0.21 0.51 0.83
outer loop
vertex 20 10.9 -3.8
vertex 19.1 10.8 -3.5
vertex 20.6 4.7 -0.1
endloop
endfacet
facet normal -0.96 -0.08 0.28
outer loop
vertex 20.6 4.7 -0.1
vertex 19.1 10.8 -3.5
vertex 20.4 4.3 -0.9
endloop
endfacet
facet normal -0.96 -0.08 0.28
outer loop
vertex 19.1 10.8 -3.5
vertex 18.9 10.2 -4.2
vertex 20.4 4.3 -0.9
endloop
endfacet
facet normal -0.16 -0.65 -0.75
outer loop
vertex 18.9 10.2 -4.2
vertex 16.2 15.4 -8.1
vertex 19.8 10.3 -4.5
endloop
endfacet
facet normal -0.16 -0.65 -0.75
outer loop
vertex 16.2 15.4 -8.1
vertex 17 15.6 -8.5
vertex 19.8 10.3 -4.5
endloop
endfacet
facet normal 0.91 0.2 -0.37
outer loop
vertex 19.8 10.3 -4.5
vertex 17 15.6 -8.5
vertex 20 10.9 -3.8
endloop
endfacet
facet normal 0.91 0.2 -0.37
outer loop
vertex 17 15.6 -8.5
vertex 17.1 16.2 -7.8
vertex 20 10.9 -3.8
endloop
endfacet
facet normal 0.16 0.65 0.75
outer loop
vertex 20 10.9 -3.8
vertex 17.1 16.2 -7.8
vertex 19.1 10.8 -3.5
endloop
endfacet
facet normal 0.16 0.65 0.75
outer loop
vertex 17.1 16.2 -7.8
vertex 16.3 16 -7.4
vertex 19.1 10.8 -3.5
endloop
endfacet
facet normal -0.91 -0.2 0.37
outer loop
vertex 19.1 10.8 -3.5
vertex 16.3 16 -7.4
vertex 18.9 10.2 -4.2
endloop
endfacet
facet normal -0.91 -0.2 0.37
outer loop
vertex 16.3 16 -7.4
vertex 16.2 15.4 -8.1
vertex 18.9 10.2 -4.2
endloop
endfacet
facet normal -0.12 -0.7 -0.71
outer loop
vertex 16.2 15.4 -8.1
vertex 11.7 18.2 -10.1
vertex 17 15.6 -8.5
endloop
endfacet
facet normal -0.16 -0.74 -0.66
outer loop
vertex 11.7 18.2 -10.1
vertex 11.3 18.8 -10.7
vertex 17 15.6 -8.5
endloop
endfacet
facet normal 0.55 0.56 -0.62
outer loop
vertex 17 15.6 -8.5
vertex 11.3 18.8 -10.7
vertex 17.1 16.2 -7.8
endloop
endfacet
facet normal 0.55 0.58 -0.6
outer loop
vertex 11.3 18.8 -10.7
vertex 11.3 19.4 -10
vertex 17.1 16.2 -7.8
endloop
endfacet
facet normal 0.12 0.7 0.7
outer loop
vertex 17.1 16.2 -7.8
vertex 11.3 19.4 -10
vertex 16.3 16 -7.4
endloop
endfacet
facet normal 0.18 0.74 0.64
outer loop
vertex 11.3 19.4 -10
vertex 11.8 18.9 -9.5
vertex 16.3 16 -7.4
endloop
endfacet
facet normal -0.6 -0.52 0.6
outer loop
vertex 16.3 16 -7.4
vertex 11.8 18.9 -9.5
vertex 16.2 15.4 -8.1
endloop
endfacet
facet normal -0.61 -0.54 0.58
outer loop
vertex 11.8 18.9 -9.5
vertex 11.7 18.2 -10.1
vertex 16.2 15.4 -8.1
endloop
endfacet
facet normal -0.03 -0.69 -0.72
outer loop
vertex 11.7 18.2 -10.1
vertex 6.6 14.8 -6.7
vertex 11.3 18.8 -10.7
endloop
endfacet
facet normal -0.03 -0.69 -0.72
outer loop
vertex 6.6 14.8 -6.7
vertex 6.1 15.3 -7.2
vertex 11.3 18.8 -10.7
endloop
endfacet
facet normal -0.69 0.54 -0.49
outer loop
vertex 11.3 18.8 -10.7
vertex 6.1 15.3 -7.2
vertex 11.3 19.4 -10
endloop
endfacet
facet normal -0.69 0.54 -0.49
outer loop
vertex 6.1 15.3 -7.2
vertex 6.1 16 -6.5
vertex 11.3 19.4 -10
endloop
endfacet
facet normal 0.03 0.69 0.72
outer loop
vertex 11.3 19.4 -10
vertex 6.1 16 -6.5
vertex 11.8 18.9 -9.5
endloop
endfacet
facet normal 0.03 0.69 0.72
outer loop
vertex 6.1 16 -6.5
vertex 6.6 15.5 -6
vertex 11.8 18.9 -9.5
endloop
endfacet
facet normal 0.69 -0.54 0.49
outer loop
vertex 11.8 18.9 -9.5
vertex 6.6 15.5 -6
vertex 11.7 18.2 -10.1
endloop
endfacet
facet normal 0.69 -0.54 0.49
outer loop
vertex 6.6 15.5 -6
vertex 6.6 14.8 -6.7
vertex 11.7 18.2 -10.1
endloop
endfacet
facet normal 0.7 -0.63 -0.34
outer loop
vertex -4.4 7.6 25.8
vertex -5.1 4.7 29.7
vertex -5.1 7.1 25.3
endloop
endfacet
facet normal 0.69 -0.64 -0.34
outer loop
vertex -5.1 4.7 29.7
vertex -5.7 4.4 29
vertex -5.1 7.1 25.3
endloop
endfacet
facet normal -0.7 -0.52 -0.49
outer loop
vertex -5.1 7.1 25.3
vertex -5.7 4.4 29
vertex -5.7 7.7 25.6
endloop
endfacet
facet normal -0.69 -0.53 -0.5
outer loop
vertex -5.7 4.4 29
vertex -6.4 5 29.4
vertex -5.7 7.7 25.6
endloop
endfacet
facet normal -0.7 0.63 0.34
outer loop
vertex -5.7 7.7 25.6
vertex -6.4 5 29.4
vertex -5.1 8.2 26.1
endloop
endfacet
facet normal -0.69 0.64 0.35
outer loop
vertex -6.4 5 29.4
vertex -5.8 5.2 30
vertex -5.1 8.2 26.1
endloop
endfacet
facet normal 0.7 0.51 0.5
outer loop
vertex -5.1 8.2 26.1
vertex -5.8 5.2 30
vertex -4.4 7.6 25.8
endloop
endfacet
facet normal 0.69 0.52 0.51
outer loop
vertex -5.8 5.2 30
vertex -5.1 4.7 29.7
vertex -4.4 7.6 25.8
endloop
endfacet
facet normal 0.73 -0.55 -0.41
outer loop
vertex -5.1 4.7 29.7
vertex -7.2 0.6 31.4
vertex -5.7 4.4 29
endloop
endfacet
facet normal 0.72 -0.55 -0.42
outer loop
vertex -7.2 0.6 31.4
vertex -7.7 0.6 30.6
vertex -5.7 4.4 29
endloop
endfacet
facet normal -0.53 -0.08 -0.85
outer loop
vertex -5.7 4.4 29
vertex -7.7 0.6 30.6
vertex -6.4 5 29.4
endloop
endfacet
facet normal -0.53 -0.08 -0.84
outer loop
vertex -7.7 0.6 30.6
vertex -8.4 1.1 31
vertex -6.4 5 29.4
endloop
endfacet
facet normal -0.73 0.55 0.41
outer loop
vertex -6.4 5 29.4
vertex -8.4 1.1 31
vertex -5.8 5.2 30
endloop
endfacet
facet normal -0.73 0.55 0.42
outer loop
vertex -8.4 1.1 31
vertex -7.9 1 31.8
vertex -5.8 5.2 30
endloop
endfacet
facet normal 0.53 0.08 0.84
outer loop
vertex -5.8 5.2 30
vertex -7.9 1 31.8
vertex -5.1 4.7 29.7
endloop
endfacet
facet normal 0.53 0.08 0.84
outer loop
vertex -7.9 1 31.8
vertex -7.2 0.6 31.4
vertex -5.1 4.7 29.7
endloop
endfacet
facet normal 0.83 -0.3 -0.46
outer loop
vertex -7.2 0.6 31.4
vertex -8.9 -3.8 31.3
vertex -7.7 0.6 30.6
endloop
endfacet
facet normal 0.83 -0.3 -0.46
outer loop
vertex -8.9 -3.8 31.3
vertex -9.2 -3.6 30.5
vertex -7.7 0.6 30.6
endloop
endfacet
facet normal -0.41 0.16 -0.9
outer loop
vertex -7.7 0.6 30.6
vertex -9.2 -3.6 30.5
vertex -8.4 1.1 31
endloop
endfacet
facet normal -0.41 0.16 -0.9
outer loop
vertex -9.2 -3.6 30.5
vertex -10 -3.5 30.9
vertex -8.4 1.1 31
endloop
endfacet
facet normal -0.83 0.3 0.46
outer loop
vertex -8.4 1.1 31
vertex -10 -3.5 30.9
vertex -7.9 1 31.8
endloop
endfacet
facet normal -0.83 0.3 0.46
outer loop
vertex -10 -3.5 30.9
vertex -9.7 -3.7 31.7
vertex -7.9 1 31.8
endloop
endfacet
facet normal 0.41 -0.16 0.9
outer loop
vertex -7.9 1 31.8
vertex -9.7 -3.7 31.7
vertex -7.2 0.6 31.4
endloop
endfacet
facet normal 0.41 -0.16 0.9
outer loop
vertex -9.7 -3.7 31.7
vertex -8.9 -3.8 31.3
vertex -7.2 0.6 31.4
endloop
endfacet
facet normal 0.91 -0.02 -0.4
outer loop
vertex -8.9 -3.8 31.3
vertex -9.7 -8.3 29.7
vertex -9.2 -3.6 30.5
endloop
endfacet
facet normal 0.92 -0.02 -0.4
outer loop
vertex -9.7 -8.3 29.7
vertex -10 -7.9 29
vertex -9.2 -3.6 30.5
endloop
endfacet
facet normal -0.36 0.38 -0.85
outer loop
vertex -9.2 -3.6 30.5
vertex -10 -7.9 29
vertex -10 -3.5 30.9
endloop
endfacet
facet normal -0.36 0.38 -0.85
outer loop
vertex -10 -7.9 29
vertex -10.9 -7.9 29.3
vertex -10 -3.5 30.9
endloop
endfacet
facet normal -0.91 0.02 0.4
outer loop
vertex -10 -3.5 30.9
vertex -10.9 -7.9 29.3
vertex -9.7 -3.7 31.7
endloop
endfacet
facet normal -0.92 0.02 0.4
outer loop
vertex -10.9 -7.9 29.3
vertex -10.5 -8.4 30
vertex -9.7 -3.7 31.7
endloop
endfacet
facet normal 0.36 -0.38 0.85
outer loop
vertex -9.7 -3.7 31.7
vertex -10.5 -8.4 30
vertex -8.9 -3.8 31.3
endloop
endfacet
facet normal 0.36 -0.38 0.85
outer loop
vertex -10.5 -8.4 30
vertex -9.7 -8.3 29.7
vertex -8.9 -3.8 31.3
endloop
endfacet
facet normal 0.94 0.13 -0.33
outer loop
vertex -9.7 -8.3 29.7
vertex -10 -12.3 27.1
vertex -10 -7.9 29
endloop
endfacet
facet normal 0.94 0.13 -0.33
outer loop
vertex -10 -12.3 27.1
vertex -10.3 -11.8 26.4
vertex -10 -7.9 29
endloop
endfacet
facet normal -0.34 0.53 -0.78
outer loop
vertex -10 -7.9 29
vertex -10.3 -11.8 26.4
vertex -10.9 -7.9 29.3
endloop
endfacet
facet normal -0.34 0.53 -0.78
outer loop
vertex -10.3 -11.8 26.4
vertex -11.2 -12 26.7
vertex -10.9 -7.9 29.3
endloop
endfacet
facet normal -0.94 -0.13 0.33
outer loop
vertex -10.9 -7.9 29.3
vertex -11.2 -12 26.7
vertex -10.5 -8.4 30
endloop
endfacet
facet normal -0.94 -0.14 0.33
outer loop
vertex -11.2 -12 26.7
vertex -10.9 -12.5 27.3
vertex -10.5 -8.4 30
endloop
endfacet
facet normal 0.34 -0.53 0.77
outer loop
vertex -10.5 -8.4 30
vertex -10.9 -12.5 27.3
vertex -9.7 -8.3 29.7
endloop
endfacet
facet normal 0.34 -0.53 0.78
outer loop
vertex -10.9 -12.5 27.3
vertex -10 -12.3 27.1
vertex -9.7 -8.3 29.7
endloop
endfacet
facet normal 0.94 0.29 -0.19
outer loop
vertex -10 -12.3 27.1
vertex -9.8 -15.5 23.5
vertex -10.3 -11.8 26.4
endloop
endfacet
facet normal 0.94 0.29 -0.19
outer loop
vertex -9.8 -15.5 23.5
vertex -10.1 -14.9 23
vertex -10.3 -11.8 26.4
endloop
endfacet
facet normal -0.33 0.69 -0.64
outer loop
vertex -10.3 -11.8 26.4
vertex -10.1 -14.9 23
vertex -11.2 -12 26.7
endloop
endfacet
facet normal -0.34 0.69 -0.64
outer loop
vertex -10.1 -14.9 23
vertex -10.9 -15.2 23.1
vertex -11.2 -12 26.7
endloop
endfacet
facet normal -0.94 -0.29 0.19
outer loop
vertex -11.2 -12 26.7
vertex -10.9 -15.2 23.1
vertex -10.9 -12.5 27.3
endloop
endfacet
facet normal -0.94 -0.29 0.19
outer loop
vertex -10.9 -15.2 23.1
vertex -10.6 -15.8 23.6
vertex -10.9 -12.5 27.3
endloop
endfacet
facet normal 0.33 -0.69 0.64
outer loop
vertex -10.9 -12.5 27.3
vertex -10.6 -15.8 23.6
vertex -10 -12.3 27.1
endloop
endfacet
facet normal 0.34 -0.69 0.64
outer loop
vertex -10.6 -15.8 23.6
vertex -9.8 -15.5 23.5
vertex -10 -12.3 27.1
endloop
endfacet
facet normal 0.93 0.37 -0.08
outer loop
vertex -9.8 -15.5 23.5
vertex -9.1 -18 19.4
vertex -10.1 -14.9 23
endloop
endfacet
facet normal 0.93 0.37 -0.08
outer loop
vertex -9.1 -18 19.4
vertex -9.5 -17.2 19
vertex -10.1 -14.9 23
endloop
endfacet
facet normal -0.35 0.78 -0.52
outer loop
vertex -10.1 -14.9 23
vertex -9.5 -17.2 19
vertex -10.9 -15.2 23.1
endloop
endfacet
facet normal -0.35 0.78 -0.52
outer loop
vertex -9.5 -17.2 19
vertex -10.3 -17.6 19
vertex -10.9 -15.2 23.1
endloop
endfacet
facet normal -0.93 -0.37 0.08
outer loop
vertex -10.9 -15.2 23.1
vertex -10.3 -17.6 19
vertex -10.6 -15.8 23.6
endloop
endfacet
facet normal -0.93 -0.37 0.08
outer loop
vertex -10.3 -17.6 19
vertex -10 -18.4 19.4
vertex -10.6 -15.8 23.6
endloop
endfacet
facet normal 0.35 -0.78 0.52
outer loop
vertex -10.6 -15.8 23.6
vertex -10 -18.4 19.4
vertex -9.8 -15.5 23.5
endloop
endfacet
facet normal 0.35 -0.78 0.52
outer loop
vertex -10 -18.4 19.4
vertex -9.1 -18 19.4
vertex -9.8 -15.5 23.5
endloop
endfacet
facet normal 0.9 0.43 0.05
outer loop
vertex -9.1 -18 19.4
vertex -8.4 -19 14.7
vertex -9.5 -17.2 19
endloop
endfacet
facet normal 0.9 0.44 0.05
outer loop
vertex -8.4 -19 14.7
vertex -8.8 -18.2 14.6
vertex -9.5 -17.2 19
endloop
endfacet
facet normal -0.39 0.89 -0.26
outer loop
vertex -9.5 -17.2 19
vertex -8.8 -18.2 14.6
vertex -10.3 -17.6 19
endloop
endfacet
facet normal -0.38 0.89 -0.25
outer loop
vertex -8.8 -18.2 14.6
vertex -9.6 -18.6 14.5
vertex -10.3 -17.6 19
endloop
endfacet
facet normal -0.9 -0.43 -0.05
outer loop
vertex -10.3 -17.6 19
vertex -9.6 -18.6 14.5
vertex -10 -18.4 19.4
endloop
endfacet
facet normal -0.9 -0.44 -0.05
outer loop
vertex -9.6 -18.6 14.5
vertex -9.2 -19.4 14.5
vertex -10 -18.4 19.4
endloop
endfacet
facet normal 0.39 -0.89 0.25
outer loop
vertex -10 -18.4 19.4
vertex -9.2 -19.4 14.5
vertex -9.1 -18 19.4
endloop
endfacet
facet normal 0.38 -0.89 0.25
outer loop
vertex -9.2 -19.4 14.5
vertex -8.4 -19 14.7
vertex -9.1 -18 19.4
endloop
endfacet
facet normal 0.87 0.43 0.25
outer loop
vertex -8.4 -19 14.7
vertex -7.7 -17.7 9.9
vertex -8.8 -18.2 14.6
endloop
endfacet
facet normal 0.87 0.42 0.25
outer loop
vertex -7.7 -17.7 9.9
vertex -8.1 -17 10.3
vertex -8.8 -18.2 14.6
endloop
endfacet
facet normal -0.46 0.87 0.17
outer loop
vertex -8.8 -18.2 14.6
vertex -8.1 -17 10.3
vertex -9.6 -18.6 14.5
endloop
endfacet
facet normal -0.46 0.87 0.17
outer loop
vertex -8.1 -17 10.3
vertex -8.9 -17.4 10
vertex -9.6 -18.6 14.5
endloop
endfacet
facet normal -0.87 -0.43 -0.25
outer loop
vertex -9.6 -18.6 14.5
vertex -8.9 -17.4 10
vertex -9.2 -19.4 14.5
endloop
endfacet
facet normal -0.87 -0.42 -0.25
outer loop
vertex -8.9 -17.4 10
vertex -8.5 -18.1 9.7
vertex -9.2 -19.4 14.5
endloop
endfacet
facet normal 0.46 -0.87 -0.17
outer loop
vertex -9.2 -19.4 14.5
vertex -8.5 -18.1 9.7
vertex -8.4 -19 14.7
endloop
endfacet
facet normal 0.46 -0.87 -0.17
outer loop
vertex -8.5 -18.1 9.7
vertex -7.7 -17.7 9.9
vertex -8.4 -19 14.7
endloop
endfacet
facet normal 0.87 0.39 0.3
outer loop
vertex -7.7 -17.7 9.9
vertex -7.5 -15.1 5.9
vertex -8.1 -17 10.3
endloop
endfacet
facet normal 0.87 0.39 0.3
outer loop
vertex -7.5 -15.1 5.9
vertex -7.9 -14.4 6.3
vertex -8.1 -17 10.3
endloop
endfacet
facet normal -0.49 0.74 0.46
outer loop
vertex -8.1 -17 10.3
vertex -7.9 -14.4 6.3
vertex -8.9 -17.4 10
endloop
endfacet
facet normal -0.5 0.74 0.46
outer loop
vertex -7.9 -14.4 6.3
vertex -8.7 -14.7 6
vertex -8.9 -17.4 10
endloop
endfacet
facet normal -0.87 -0.39 -0.3
outer loop
vertex -8.9 -17.4 10
vertex -8.7 -14.7 6
vertex -8.5 -18.1 9.7
endloop
endfacet
facet normal -0.87 -0.39 -0.3
outer loop
vertex -8.7 -14.7 6
vertex -8.3 -15.4 5.6
vertex -8.5 -18.1 9.7
endloop
endfacet
facet normal 0.49 -0.74 -0.46
outer loop
vertex -8.5 -18.1 9.7
vertex -8.3 -15.4 5.6
vertex -7.7 -17.7 9.9
endloop
endfacet
facet normal 0.5 -0.74 -0.46
outer loop
vertex -8.3 -15.4 5.6
vertex -7.5 -15.1 5.9
vertex -7.7 -17.7 9.9
endloop
endfacet
facet normal 0.7 -0.54 -0.47
outer loop
vertex -1.9 7.7 25.6
vertex -1 5.2 29.7
vertex -2.5 7.1 25.4
endloop
endfacet
facet normal 0.69 -0.55 -0.48
outer loop
vertex -1 5.2 29.7
vertex -1.6 4.7 29.4
vertex -2.5 7.1 25.4
endloop
endfacet
facet normal -0.69 -0.68 -0.25
outer loop
vertex -2.5 7.1 25.4
vertex -1.6 4.7 29.4
vertex -3.2 7.6 25.8
endloop
endfacet
facet normal -0.68 -0.69 -0.26
outer loop
vertex -1.6 4.7 29.4
vertex -2.2 5 30.1
vertex -3.2 7.6 25.8
endloop
endfacet
facet normal -0.7 0.54 0.48
outer loop
vertex -3.2 7.6 25.8
vertex -2.2 5 30.1
vertex -2.5 8.2 26
endloop
endfacet
facet normal -0.68 0.54 0.48
outer loop
vertex -2.2 5 30.1
vertex -1.6 5.6 30.4
vertex -2.5 8.2 26
endloop
endfacet
facet normal 0.69 0.68 0.25
outer loop
vertex -2.5 8.2 26
vertex -1.6 5.6 30.4
vertex -1.9 7.7 25.6
endloop
endfacet
facet normal 0.68 0.69 0.25
outer loop
vertex -1.6 5.6 30.4
vertex -1 5.2 29.7
vertex -1.9 7.7 25.6
endloop
endfacet
facet normal 0.52 -0.17 -0.84
outer loop
vertex -1 5.2 29.7
vertex 1 1.4 31.8
vertex -1.6 4.7 29.4
endloop
endfacet
facet normal 0.53 -0.17 -0.83
outer loop
vertex 1 1.4 31.8
vertex 0.3 0.9 31.4
vertex -1.6 4.7 29.4
endloop
endfacet
facet normal -0.74 -0.57 -0.36
outer loop
vertex -1.6 4.7 29.4
vertex 0.3 0.9 31.4
vertex -2.2 5 30.1
endloop
endfacet
facet normal -0.74 -0.57 -0.36
outer loop
vertex 0.3 0.9 31.4
vertex -0.1 0.9 32.2
vertex -2.2 5 30.1
endloop
endfacet
facet normal -0.52 0.17 0.83
outer loop
vertex -2.2 5 30.1
vertex -0.1 0.9 32.2
vertex -1.6 5.6 30.4
endloop
endfacet
facet normal -0.53 0.17 0.83
outer loop
vertex -0.1 0.9 32.2
vertex 0.6 1.4 32.6
vertex -1.6 5.6 30.4
endloop
endfacet
facet normal 0.74 0.57 0.36
outer loop
vertex -1.6 5.6 30.4
vertex 0.6 1.4 32.6
vertex -1 5.2 29.7
endloop
endfacet
facet normal 0.74 0.57 0.36
outer loop
vertex 0.6 1.4 32.6
vertex 1 1.4 31.8
vertex -1 5.2 29.7
endloop
endfacet
facet normal 0.37 0.13 -0.92
outer loop
vertex 1 1.4 31.8
vertex 3.1 -3.1 32
vertex 0.3 0.9 31.4
endloop
endfacet
facet normal 0.37 0.13 -0.92
outer loop
vertex 3.1 -3.1 32
vertex 2.3 -3.3 31.7
vertex 0.3 0.9 31.4
endloop
endfacet
facet normal -0.81 -0.42 -0.41
outer loop
vertex 0.3 0.9 31.4
vertex 2.3 -3.3 31.7
vertex -0.1 0.9 32.2
endloop
endfacet
facet normal -0.81 -0.42 -0.41
outer loop
vertex 2.3 -3.3 31.7
vertex 2.1 -3.6 32.5
vertex -0.1 0.9 32.2
endloop
endfacet
facet normal -0.37 -0.13 0.92
outer loop
vertex -0.1 0.9 32.2
vertex 2.1 -3.6 32.5
vertex 0.6 1.4 32.6
endloop
endfacet
facet normal -0.37 -0.13 0.92
outer loop
vertex 2.1 -3.6 32.5
vertex 2.9 -3.3 32.8
vertex 0.6 1.4 32.6
endloop
endfacet
facet normal 0.81 0.42 0.41
outer loop
vertex 0.6 1.4 32.6
vertex 2.9 -3.3 32.8
vertex 1 1.4 31.8
endloop
endfacet
facet normal 0.81 0.42 0.41
outer loop
vertex 2.9 -3.3 32.8
vertex 3.1 -3.1 32
vertex 1 1.4 31.8
endloop
endfacet
facet normal 0.26 0.38 -0.89
outer loop
vertex 3.1 -3.1 32
vertex 5 -7.4 30.7
vertex 2.3 -3.3 31.7
endloop
endfacet
facet normal 0.26 0.38 -0.89
outer loop
vertex 5 -7.4 30.7
vertex 4.2 -7.6 30.4
vertex 2.3 -3.3 31.7
endloop
endfacet
facet normal -0.88 -0.27 -0.38
outer loop
vertex 2.3 -3.3 31.7
vertex 4.2 -7.6 30.4
vertex 2.1 -3.6 32.5
endloop
endfacet
facet normal -0.89 -0.27 -0.38
outer loop
vertex 4.2 -7.6 30.4
vertex 4 -8.1 31.1
vertex 2.1 -3.6 32.5
endloop
endfacet
facet normal -0.26 -0.38 0.89
outer loop
vertex 2.1 -3.6 32.5
vertex 4 -8.1 31.1
vertex 2.9 -3.3 32.8
endloop
endfacet
facet normal -0.26 -0.38 0.89
outer loop
vertex 4 -8.1 31.1
vertex 4.8 -7.9 31.5
vertex 2.9 -3.3 32.8
endloop
endfacet
facet normal 0.88 0.27 0.38
outer loop
vertex 2.9 -3.3 32.8
vertex 4.8 -7.9 31.5
vertex 3.1 -3.1 32
endloop
endfacet
facet normal 0.89 0.27 0.38
outer loop
vertex 4.8 -7.9 31.5
vertex 5 -7.4 30.7
vertex 3.1 -3.1 32
endloop
endfacet
facet normal 0.19 0.54 -0.82
outer loop
vertex 5 -7.4 30.7
vertex 6.7 -11.5 28.4
vertex 4.2 -7.6 30.4
endloop
endfacet
facet normal 0.19 0.54 -0.82
outer loop
vertex 6.7 -11.5 28.4
vertex 5.8 -11.6 28.1
vertex 4.2 -7.6 30.4
endloop
endfacet
facet normal -0.92 -0.18 -0.34
outer loop
vertex 4.2 -7.6 30.4
vertex 5.8 -11.6 28.1
vertex 4 -8.1 31.1
endloop
endfacet
facet normal -0.92 -0.18 -0.34
outer loop
vertex 5.8 -11.6 28.1
vertex 5.7 -12.2 28.8
vertex 4 -8.1 31.1
endloop
endfacet
facet normal -0.19 -0.54 0.82
outer loop
vertex 4 -8.1 31.1
vertex 5.7 -12.2 28.8
vertex 4.8 -7.9 31.5
endloop
endfacet
facet normal -0.19 -0.54 0.82
outer loop
vertex 5.7 -12.2 28.8
vertex 6.5 -12.1 29.1
vertex 4.8 -7.9 31.5
endloop
endfacet
facet normal 0.92 0.18 0.34
outer loop
vertex 4.8 -7.9 31.5
vertex 6.5 -12.1 29.1
vertex 5 -7.4 30.7
endloop
endfacet
facet normal 0.92 0.18 0.34
outer loop
vertex 6.5 -12.1 29.1
vertex 6.7 -11.5 28.4
vertex 5 -7.4 30.7
endloop
endfacet
facet normal 0.11 0.76 -0.65
outer loop
vertex 6.7 -11.5 28.4
vertex 7.8 -14.7 24.8
vertex 5.8 -11.6 28.1
endloop
endfacet
facet normal 0.11 0.76 -0.65
outer loop
vertex 7.8 -14.7 24.8
vertex 6.9 -14.7 24.7
vertex 5.8 -11.6 28.1
endloop
endfacet
facet normal -0.97 -0.05 -0.25
outer loop
vertex 5.8 -11.6 28.1
vertex 6.9 -14.7 24.7
vertex 5.7 -12.2 28.8
endloop
endfacet
facet normal -0.97 -0.05 -0.25
outer loop
vertex 6.9 -14.7 24.7
vertex 6.8 -15.5 25.2
vertex 5.7 -12.2 28.8
endloop
endfacet
facet normal -0.11 -0.76 0.65
outer loop
vertex 5.7 -12.2 28.8
vertex 6.8 -15.5 25.2
vertex 6.5 -12.1 29.1
endloop
endfacet
facet normal -0.11 -0.75 0.65
outer loop
vertex 6.8 -15.5 25.2
vertex 7.7 -15.5 25.3
vertex 6.5 -12.1 29.1
endloop
endfacet
facet normal 0.97 0.05 0.25
outer loop
vertex 6.5 -12.1 29.1
vertex 7.7 -15.5 25.3
vertex 6.7 -11.5 28.4
endloop
endfacet
facet normal 0.97 0.05 0.25
outer loop
vertex 7.7 -15.5 25.3
vertex 7.8 -14.7 24.8
vertex 6.7 -11.5 28.4
endloop
endfacet
facet normal 0.07 0.89 -0.44
outer loop
vertex 7.8 -14.7 24.8
vertex 8.3 -16.9 20.4
vertex 6.9 -14.7 24.7
endloop
endfacet
facet normal 0.07 0.89 -0.44
outer loop
vertex 8.3 -16.9 20.4
vertex 7.4 -16.9 20.4
vertex 6.9 -14.7 24.7
endloop
endfacet
facet normal -0.99 0.02 -0.13
outer loop
vertex 6.9 -14.7 24.7
vertex 7.4 -16.9 20.4
vertex 6.8 -15.5 25.2
endloop
endfacet
facet normal -0.99 0.02 -0.13
outer loop
vertex 7.4 -16.9 20.4
vertex 7.3 -17.7 20.7
vertex 6.8 -15.5 25.2
endloop
endfacet
facet normal -0.07 -0.89 0.44
outer loop
vertex 6.8 -15.5 25.2
vertex 7.3 -17.7 20.7
vertex 7.7 -15.5 25.3
endloop
endfacet
facet normal -0.07 -0.89 0.44
outer loop
vertex 7.3 -17.7 20.7
vertex 8.2 -17.8 20.8
vertex 7.7 -15.5 25.3
endloop
endfacet
facet normal 0.99 -0.02 0.13
outer loop
vertex 7.7 -15.5 25.3
vertex 8.2 -17.8 20.8
vertex 7.8 -14.7 24.8
endloop
endfacet
facet normal 0.99 -0.02 0.13
outer loop
vertex 8.2 -17.8 20.8
vertex 8.3 -16.9 20.4
vertex 7.8 -14.7 24.8
endloop
endfacet
facet normal 0.06 0.97 -0.25
outer loop
vertex 8.3 -16.9 20.4
vertex 8.5 -18.2 15.7
vertex 7.4 -16.9 20.4
endloop
endfacet
facet normal 0.05 0.97 -0.25
outer loop
vertex 8.5 -18.2 15.7
vertex 7.6 -18.1 15.7
vertex 7.4 -16.9 20.4
endloop
endfacet
facet normal -1 0.05 -0.05
outer loop
vertex 7.4 -16.9 20.4
vertex 7.6 -18.1 15.7
vertex 7.3 -17.7 20.7
endloop
endfacet
facet normal -1 0.06 -0.05
outer loop
vertex 7.6 -18.1 15.7
vertex 7.5 -19 15.8
vertex 7.3 -17.7 20.7
endloop
endfacet
facet normal -0.06 -0.97 0.25
outer loop
vertex 7.3 -17.7 20.7
vertex 7.5 -19 15.8
vertex 8.2 -17.8 20.8
endloop
endfacet
facet normal -0.05 -0.97 0.25
outer loop
vertex 7.5 -19 15.8
vertex 8.4 -19.1 15.8
vertex 8.2 -17.8 20.8
endloop
endfacet
facet normal 1 -0.05 0.05
outer loop
vertex 8.2 -17.8 20.8
vertex 8.4 -19.1 15.8
vertex 8.3 -16.9 20.4
endloop
endfacet
facet normal 1 -0.06 0.05
outer loop
vertex 8.4 -19.1 15.8
vertex 8.5 -18.2 15.7
vertex 8.3 -16.9 20.4
endloop
endfacet
facet normal 0.07 0.98 0.16
outer loop
vertex 8.5 -18.2 15.7
vertex 8.1 -17.4 11
vertex 7.6 -18.1 15.7
endloop
endfacet
facet normal 0.07 0.98 0.16
outer loop
vertex 8.1 -17.4 11
vertex 7.2 -17.3 11.1
vertex 7.6 -18.1 15.7
endloop
endfacet
facet normal -0.99 0.07 0.1
outer loop
vertex 7.6 -18.1 15.7
vertex 7.2 -17.3 11.1
vertex 7.5 -19 15.8
endloop
endfacet
facet normal -0.99 0.05 0.09
outer loop
vertex 7.2 -17.3 11.1
vertex 7.1 -18.1 10.7
vertex 7.5 -19 15.8
endloop
endfacet
facet normal -0.07 -0.98 -0.16
outer loop
vertex 7.5 -19 15.8
vertex 7.1 -18.1 10.7
vertex 8.4 -19.1 15.8
endloop
endfacet
facet normal -0.07 -0.98 -0.16
outer loop
vertex 7.1 -18.1 10.7
vertex 8 -18.2 10.7
vertex 8.4 -19.1 15.8
endloop
endfacet
facet normal 0.99 -0.07 -0.1
outer loop
vertex 8.4 -19.1 15.8
vertex 8 -18.2 10.7
vertex 8.5 -18.2 15.7
endloop
endfacet
facet normal 0.99 -0.05 -0.1
outer loop
vertex 8 -18.2 10.7
vertex 8.1 -17.4 11
vertex 8.5 -18.2 15.7
endloop
endfacet
facet normal 0.09 0.82 0.57
outer loop
vertex 8.1 -17.4 11
vertex 7.9 -14.5 7
vertex 7.2 -17.3 11.1
endloop
endfacet
facet normal 0.09 0.82 0.57
outer loop
vertex 7.9 -14.5 7
vertex 7 -14.5 7.1
vertex 7.2 -17.3 11.1
endloop
endfacet
facet normal -1 0.06 0.08
outer loop
vertex 7.2 -17.3 11.1
vertex 7 -14.5 7.1
vertex 7.1 -18.1 10.7
endloop
endfacet
facet normal -1 0.06 0.08
outer loop
vertex 7 -14.5 7.1
vertex 6.9 -15.3 6.6
vertex 7.1 -18.1 10.7
endloop
endfacet
facet normal -0.09 -0.82 -0.57
outer loop
vertex 7.1 -18.1 10.7
vertex 6.9 -15.3 6.6
vertex 8 -18.2 10.7
endloop
endfacet
facet normal -0.09 -0.82 -0.57
outer loop
vertex 6.9 -15.3 6.6
vertex 7.8 -15.3 6.5
vertex 8 -18.2 10.7
endloop
endfacet
facet normal 1 -0.06 -0.08
outer loop
vertex 8 -18.2 10.7
vertex 7.8 -15.3 6.5
vertex 8.1 -17.4 11
endloop
endfacet
facet normal 1 -0.06 -0.08
outer loop
vertex 7.8 -15.3 6.5
vertex 7.9 -14.5 7
vertex 8.1 -17.4 11
endloop
endfacet
facet normal 0.68 -0.37 0.63
outer loop
vertex 3.2 7.6 25.7
vertex 3.2 10.9 27.6
vertex 2.5 7.1 26.1
endloop
endfacet
facet normal 0.52 -0.39 0.76
outer loop
vertex 3.2 10.9 27.6
vertex 2.6 11.2 28.2
vertex 2.5 7.1 26.1
endloop
endfacet
facet normal -0.68 -0.34 0.66
outer loop
vertex 2.5 7.1 26.1
vertex 2.6 11.2 28.2
vertex 1.9 7.6 25.7
endloop
endfacet
facet normal -0.49 -0.44 0.75
outer loop
vertex 2.6 11.2 28.2
vertex 1.9 10.9 27.6
vertex 1.9 7.6 25.7
endloop
endfacet
facet normal -0.68 0.37 -0.63
outer loop
vertex 1.9 7.6 25.7
vertex 1.9 10.9 27.6
vertex 2.5 8.1 25.3
endloop
endfacet
facet normal -0.44 0.51 -0.73
outer loop
vertex 1.9 10.9 27.6
vertex 2.5 10.6 27
vertex 2.5 8.1 25.3
endloop
endfacet
facet normal 0.69 0.41 -0.59
outer loop
vertex 2.5 8.1 25.3
vertex 2.5 10.6 27
vertex 3.2 7.6 25.7
endloop
endfacet
facet normal 0.49 0.44 -0.75
outer loop
vertex 2.5 10.6 27
vertex 3.2 10.9 27.6
vertex 3.2 7.6 25.7
endloop
endfacet
facet normal 0.71 0.4 0.58
outer loop
vertex 3.2 10.9 27.6
vertex 3.3 14.6 25
vertex 2.6 11.2 28.2
endloop
endfacet
facet normal 0.71 0.39 0.58
outer loop
vertex 3.3 14.6 25
vertex 2.6 15 25.5
vertex 2.6 11.2 28.2
endloop
endfacet
facet normal -0.69 0.42 0.59
outer loop
vertex 2.6 11.2 28.2
vertex 2.6 15 25.5
vertex 1.9 10.9 27.6
endloop
endfacet
facet normal -0.7 0.42 0.58
outer loop
vertex 2.6 15 25.5
vertex 2 14.6 25
vertex 1.9 10.9 27.6
endloop
endfacet
facet normal -0.71 -0.4 -0.58
outer loop
vertex 1.9 10.9 27.6
vertex 2 14.6 25
vertex 2.5 10.6 27
endloop
endfacet
facet normal -0.71 -0.4 -0.58
outer loop
vertex 2 14.6 25
vertex 2.6 14.2 24.5
vertex 2.5 10.6 27
endloop
endfacet
facet normal 0.69 -0.42 -0.58
outer loop
vertex 2.5 10.6 27
vertex 2.6 14.2 24.5
vertex 3.2 10.9 27.6
endloop
endfacet
facet normal 0.7 -0.42 -0.58
outer loop
vertex 2.6 14.2 24.5
vertex 3.3 14.6 25
vertex 3.2 10.9 27.6
endloop
endfacet
facet normal 0.72 0.5 0.49
outer loop
vertex 3.3 14.6 25
vertex 3.3 17.8 21.8
vertex 2.6 15 25.5
endloop
endfacet
facet normal 0.71 0.5 0.49
outer loop
vertex 3.3 17.8 21.8
vertex 2.6 18.3 22.2
vertex 2.6 15 25.5
endloop
endfacet
facet normal -0.7 0.52 0.5
outer loop
vertex 2.6 15 25.5
vertex 2.6 18.3 22.2
vertex 2 14.6 25
endloop
endfacet
facet normal -0.7 0.52 0.5
outer loop
vertex 2.6 18.3 22.2
vertex 2 17.8 21.8
vertex 2 14.6 25
endloop
endfacet
facet normal -0.72 -0.5 -0.49
outer loop
vertex 2 14.6 25
vertex 2 17.8 21.8
vertex 2.6 14.2 24.5
endloop
endfacet
facet normal -0.71 -0.5 -0.49
outer loop
vertex 2 17.8 21.8
vertex 2.6 17.3 21.4
vertex 2.6 14.2 24.5
endloop
endfacet
facet normal 0.7 -0.52 -0.5
outer loop
vertex 2.6 14.2 24.5
vertex 2.6 17.3 21.4
vertex 3.3 14.6 25
endloop
endfacet
facet normal 0.7 -0.52 -0.5
outer loop
vertex 2.6 17.3 21.4
vertex 3.3 17.8 21.8
vertex 3.3 14.6 25
endloop
endfacet
facet normal 0.71 0.62 0.33
outer loop
vertex 3.3 17.8 21.8
vertex 3.2 20 17.8
vertex 2.6 18.3 22.2
endloop
endfacet
facet normal 0.71 0.62 0.33
outer loop
vertex 3.2 20 17.8
vertex 2.5 20.6 18
vertex 2.6 18.3 22.2
endloop
endfacet
facet normal -0.69 0.62 0.36
outer loop
vertex 2.6 18.3 22.2
vertex 2.5 20.6 18
vertex 2 17.8 21.8
endloop
endfacet
facet normal -0.69 0.62 0.36
outer loop
vertex 2.5 20.6 18
vertex 1.9 20 17.8
vertex 2 17.8 21.8
endloop
endfacet
facet normal -0.71 -0.62 -0.33
outer loop
vertex 2 17.8 21.8
vertex 1.9 20 17.8
vertex 2.6 17.3 21.4
endloop
endfacet
facet normal -0.71 -0.62 -0.33
outer loop
vertex 1.9 20 17.8
vertex 2.5 19.4 17.6
vertex 2.6 17.3 21.4
endloop
endfacet
facet normal 0.69 -0.62 -0.36
outer loop
vertex 2.6 17.3 21.4
vertex 2.5 19.4 17.6
vertex 3.3 17.8 21.8
endloop
endfacet
facet normal 0.69 -0.62 -0.36
outer loop
vertex 2.5 19.4 17.6
vertex 3.2 20 17.8
vertex 3.3 17.8 21.8
endloop
endfacet
facet normal 0.71 0.7 0.13
outer loop
vertex 3.2 20 17.8
vertex 3 21 13.4
vertex 2.5 20.6 18
endloop
endfacet
facet normal 0.71 0.7 0.13
outer loop
vertex 3 21 13.4
vertex 2.3 21.6 13.5
vertex 2.5 20.6 18
endloop
endfacet
facet normal -0.7 0.69 0.19
outer loop
vertex 2.5 20.6 18
vertex 2.3 21.6 13.5
vertex 1.9 20 17.8
endloop
endfacet
facet normal -0.7 0.69 0.19
outer loop
vertex 2.3 21.6 13.5
vertex 1.7 21 13.4
vertex 1.9 20 17.8
endloop
endfacet
facet normal -0.71 -0.7 -0.13
outer loop
vertex 1.9 20 17.8
vertex 1.7 21 13.4
vertex 2.5 19.4 17.6
endloop
endfacet
facet normal -0.71 -0.7 -0.13
outer loop
vertex 1.7 21 13.4
vertex 2.3 20.3 13.3
vertex 2.5 19.4 17.6
endloop
endfacet
facet normal 0.7 -0.69 -0.19
outer loop
vertex 2.5 19.4 17.6
vertex 2.3 20.3 13.3
vertex 3.2 20 17.8
endloop
endfacet
facet normal 0.7 -0.69 -0.19
outer loop
vertex 2.3 20.3 13.3
vertex 3 21 13.4
vertex 3.2 20 17.8
endloop
endfacet
facet normal 0.7 0.71 0.03
outer loop
vertex 3 21 13.4
vertex 2.8 21.4 8.8
vertex 2.3 21.6 13.5
endloop
endfacet
facet normal 0.7 0.71 0.03
outer loop
vertex 2.8 21.4 8.8
vertex 2.1 22 8.9
vertex 2.3 21.6 13.5
endloop
endfacet
facet normal -0.71 0.7 0.09
outer loop
vertex 2.3 21.6 13.5
vertex 2.1 22 8.9
vertex 1.7 21 13.4
endloop
endfacet
facet normal -0.71 0.7 0.09
outer loop
vertex 2.1 22 8.9
vertex 1.5 21.4 8.9
vertex 1.7 21 13.4
endloop
endfacet
facet normal -0.7 -0.71 -0.03
outer loop
vertex 1.7 21 13.4
vertex 1.5 21.4 8.9
vertex 2.3 20.3 13.3
endloop
endfacet
facet normal -0.7 -0.71 -0.03
outer loop
vertex 1.5 21.4 8.9
vertex 2.1 20.7 8.9
vertex 2.3 20.3 13.3
endloop
endfacet
facet normal 0.71 -0.7 -0.09
outer loop
vertex 2.3 20.3 13.3
vertex 2.1 20.7 8.9
vertex 3 21 13.4
endloop
endfacet
facet normal 0.71 -0.7 -0.09
outer loop
vertex 2.1 20.7 8.9
vertex 2.8 21.4 8.8
vertex 3 21 13.4
endloop
endfacet
facet normal 0.7 0.71 -0.03
outer loop
vertex 2.8 21.4 8.8
vertex 2.6 21.4 4.3
vertex 2.1 22 8.9
endloop
endfacet
facet normal 0.7 0.71 -0.03
outer loop
vertex 2.6 21.4 4.3
vertex 1.9 22 4.3
vertex 2.1 22 8.9
endloop
endfacet
facet normal -0.71 0.7 0.03
outer loop
vertex 2.1 22 8.9
vertex 1.9 22 4.3
vertex 1.5 21.4 8.9
endloop
endfacet
facet normal -0.71 0.7 0.03
outer loop
vertex 1.9 22 4.3
vertex 1.3 21.4 4.4
vertex 1.5 21.4 8.9
endloop
endfacet
facet normal -0.7 -0.71 0.03
outer loop
vertex 1.5 21.4 8.9
vertex 1.3 21.4 4.4
vertex 2.1 20.7 8.9
endloop
endfacet
facet normal -0.7 -0.71 0.03
outer loop
vertex 1.3 21.4 4.4
vertex 1.9 20.7 4.4
vertex 2.1 20.7 8.9
endloop
endfacet
facet normal 0.71 -0.7 -0.03
outer loop
vertex 2.1 20.7 8.9
vertex 1.9 20.7 4.4
vertex 2.8 21.4 8.8
endloop
endfacet
facet normal 0.71 -0.7 -0.03
outer loop
vertex 1.9 20.7 4.4
vertex 2.6 21.4 4.3
vertex 2.8 21.4 8.8
endloop
endfacet
facet normal 0.7 0.71 -0.09
outer loop
vertex 2.6 21.4 4.3
vertex 2.4 20.9 -0.2
vertex 1.9 22 4.3
endloop
endfacet
facet normal 0.7 0.71 -0.09
outer loop
vertex 2.4 20.9 -0.2
vertex 1.8 21.6 -0.3
vertex 1.9 22 4.3
endloop
endfacet
facet normal -0.71 0.7 -0.04
outer loop
vertex 1.9 22 4.3
vertex 1.8 21.6 -0.3
vertex 1.3 21.4 4.4
endloop
endfacet
facet normal -0.71 0.7 -0.04
outer loop
vertex 1.8 21.6 -0.3
vertex 1.1 20.9 -0.2
vertex 1.3 21.4 4.4
endloop
endfacet
facet normal -0.7 -0.71 0.09
outer loop
vertex 1.3 21.4 4.4
vertex 1.1 20.9 -0.2
vertex 1.9 20.7 4.4
endloop
endfacet
facet normal -0.7 -0.71 0.09
outer loop
vertex 1.1 20.9 -0.2
vertex 1.8 20.3 -0.1
vertex 1.9 20.7 4.4
endloop
endfacet
facet normal 0.71 -0.7 0.04
outer loop
vertex 1.9 20.7 4.4
vertex 1.8 20.3 -0.1
vertex 2.6 21.4 4.3
endloop
endfacet
facet normal 0.71 -0.7 0.04
outer loop
vertex 1.8 20.3 -0.1
vertex 2.4 20.9 -0.2
vertex 2.6 21.4 4.3
endloop
endfacet
facet normal 0.68 0.67 -0.29
outer loop
vertex 2.4 20.9 -0.2
vertex 2.2 19.3 -4.4
vertex 1.8 21.6 -0.3
endloop
endfacet
facet normal 0.67 0.68 -0.3
outer loop
vertex 2.2 19.3 -4.4
vertex 1.5 19.8 -4.8
vertex 1.8 21.6 -0.3
endloop
endfacet
facet normal -0.72 0.66 -0.22
outer loop
vertex 1.8 21.6 -0.3
vertex 1.5 19.8 -4.8
vertex 1.1 20.9 -0.2
endloop
endfacet
facet normal -0.7 0.68 -0.23
outer loop
vertex 1.5 19.8 -4.8
vertex 0.9 19.3 -4.3
vertex 1.1 20.9 -0.2
endloop
endfacet
facet normal -0.68 -0.67 0.29
outer loop
vertex 1.1 20.9 -0.2
vertex 0.9 19.3 -4.3
vertex 1.8 20.3 -0.1
endloop
endfacet
facet normal -0.67 -0.69 0.29
outer loop
vertex 0.9 19.3 -4.3
vertex 1.6 18.8 -3.9
vertex 1.8 20.3 -0.1
endloop
endfacet
facet normal 0.72 -0.66 0.22
outer loop
vertex 1.8 20.3 -0.1
vertex 1.6 18.8 -3.9
vertex 2.4 20.9 -0.2
endloop
endfacet
facet normal 0.7 -0.68 0.23
outer loop
vertex 1.6 18.8 -3.9
vertex 2.2 19.3 -4.4
vertex 2.4 20.9 -0.2
endloop
endfacet
facet normal 0.64 0.34 -0.69
outer loop
vertex 2.2 19.3 -4.4
vertex 1.9 15.4 -6.7
vertex 1.5 19.8 -4.8
endloop
endfacet
facet normal 0.66 0.34 -0.67
outer loop
vertex 1.9 15.4 -6.7
vertex 1.2 15.7 -7.2
vertex 1.5 19.8 -4.8
endloop
endfacet
facet normal -0.73 0.38 -0.56
outer loop
vertex 1.5 19.8 -4.8
vertex 1.2 15.7 -7.2
vertex 0.9 19.3 -4.3
endloop
endfacet
facet normal -0.75 0.37 -0.55
outer loop
vertex 1.2 15.7 -7.2
vertex 0.6 15.4 -6.5
vertex 0.9 19.3 -4.3
endloop
endfacet
facet normal -0.64 -0.34 0.69
outer loop
vertex 0.9 19.3 -4.3
vertex 0.6 15.4 -6.5
vertex 1.6 18.8 -3.9
endloop
endfacet
facet normal -0.66 -0.33 0.68
outer loop
vertex 0.6 15.4 -6.5
vertex 1.3 15.1 -6
vertex 1.6 18.8 -3.9
endloop
endfacet
facet normal 0.73 -0.38 0.57
outer loop
vertex 1.6 18.8 -3.9
vertex 1.3 15.1 -6
vertex 2.2 19.3 -4.4
endloop
endfacet
facet normal 0.75 -0.37 0.55
outer loop
vertex 1.3 15.1 -6
vertex 1.9 15.4 -6.7
vertex 2.2 19.3 -4.4
endloop
endfacet
facet normal 0.71 -0.46 0.53
outer loop
vertex 5.7 7.6 25.6
vertex 6.3 10.6 27.5
vertex 5.1 7.1 26.1
endloop
endfacet
facet normal 0.53 -0.47 0.7
outer loop
vertex 6.3 10.6 27.5
vertex 5.8 11 28.2
vertex 5.1 7.1 26.1
endloop
endfacet
facet normal -0.63 -0.28 0.73
outer loop
vertex 5.1 7.1 26.1
vertex 5.8 11 28.2
vertex 4.4 7.7 25.8
endloop
endfacet
facet normal -0.43 -0.41 0.8
outer loop
vertex 5.8 11 28.2
vertex 5 10.8 27.7
vertex 4.4 7.7 25.8
endloop
endfacet
facet normal -0.71 0.46 -0.53
outer loop
vertex 4.4 7.7 25.8
vertex 5 10.8 27.7
vertex 5.1 8.1 25.3
endloop
endfacet
facet normal -0.41 0.6 -0.69
outer loop
vertex 5 10.8 27.7
vertex 5.5 10.4 27.1
vertex 5.1 8.1 25.3
endloop
endfacet
facet normal 0.67 0.37 -0.65
outer loop
vertex 5.1 8.1 25.3
vertex 5.5 10.4 27.1
vertex 5.7 7.6 25.6
endloop
endfacet
facet normal 0.43 0.43 -0.8
outer loop
vertex 5.5 10.4 27.1
vertex 6.3 10.6 27.5
vertex 5.7 7.6 25.6
endloop
endfacet
facet normal 0.83 0.28 0.47
outer loop
vertex 6.3 10.6 27.5
vertex 6.7 14 24.9
vertex 5.8 11 28.2
endloop
endfacet
facet normal 0.84 0.28 0.47
outer loop
vertex 6.7 14 24.9
vertex 6.2 14.6 25.4
vertex 5.8 11 28.2
endloop
endfacet
facet normal -0.53 0.56 0.64
outer loop
vertex 5.8 11 28.2
vertex 6.2 14.6 25.4
vertex 5 10.8 27.7
endloop
endfacet
facet normal -0.53 0.56 0.63
outer loop
vertex 6.2 14.6 25.4
vertex 5.4 14.3 25
vertex 5 10.8 27.7
endloop
endfacet
facet normal -0.83 -0.28 -0.47
outer loop
vertex 5 10.8 27.7
vertex 5.4 14.3 25
vertex 5.5 10.4 27.1
endloop
endfacet
facet normal -0.84 -0.28 -0.47
outer loop
vertex 5.4 14.3 25
vertex 5.9 13.7 24.5
vertex 5.5 10.4 27.1
endloop
endfacet
facet normal 0.53 -0.56 -0.64
outer loop
vertex 5.5 10.4 27.1
vertex 5.9 13.7 24.5
vertex 6.3 10.6 27.5
endloop
endfacet
facet normal 0.53 -0.56 -0.63
outer loop
vertex 5.9 13.7 24.5
vertex 6.7 14 24.9
vertex 6.3 10.6 27.5
endloop
endfacet
facet normal 0.85 0.37 0.38
outer loop
vertex 6.7 14 24.9
vertex 6.9 16.9 21.5
vertex 6.2 14.6 25.4
endloop
endfacet
facet normal 0.85 0.37 0.38
outer loop
vertex 6.9 16.9 21.5
vertex 6.5 17.5 22
vertex 6.2 14.6 25.4
endloop
endfacet
facet normal -0.52 0.67 0.53
outer loop
vertex 6.2 14.6 25.4
vertex 6.5 17.5 22
vertex 5.4 14.3 25
endloop
endfacet
facet normal -0.52 0.67 0.53
outer loop
vertex 6.5 17.5 22
vertex 5.7 17.2 21.6
vertex 5.4 14.3 25
endloop
endfacet
facet normal -0.85 -0.37 -0.38
outer loop
vertex 5.4 14.3 25
vertex 5.7 17.2 21.6
vertex 5.9 13.7 24.5
endloop
endfacet
facet normal -0.85 -0.37 -0.38
outer loop
vertex 5.7 17.2 21.6
vertex 6.2 16.5 21.2
vertex 5.9 13.7 24.5
endloop
endfacet
facet normal 0.52 -0.67 -0.53
outer loop
vertex 5.9 13.7 24.5
vertex 6.2 16.5 21.2
vertex 6.7 14 24.9
endloop
endfacet
facet normal 0.52 -0.67 -0.53
outer loop
vertex 6.2 16.5 21.2
vertex 6.9 16.9 21.5
vertex 6.7 14 24.9
endloop
endfacet
facet normal 0.85 0.46 0.25
outer loop
vertex 6.9 16.9 21.5
vertex 7.1 18.8 17.6
vertex 6.5 17.5 22
endloop
endfacet
facet normal 0.85 0.46 0.25
outer loop
vertex 7.1 18.8 17.6
vertex 6.6 19.5 17.8
vertex 6.5 17.5 22
endloop
endfacet
facet normal -0.51 0.78 0.36
outer loop
vertex 6.5 17.5 22
vertex 6.6 19.5 17.8
vertex 5.7 17.2 21.6
endloop
endfacet
facet normal -0.51 0.78 0.36
outer loop
vertex 6.6 19.5 17.8
vertex 5.8 19.1 17.7
vertex 5.7 17.2 21.6
endloop
endfacet
facet normal -0.85 -0.46 -0.25
outer loop
vertex 5.7 17.2 21.6
vertex 5.8 19.1 17.7
vertex 6.2 16.5 21.2
endloop
endfacet
facet normal -0.85 -0.46 -0.25
outer loop
vertex 5.8 19.1 17.7
vertex 6.3 18.3 17.5
vertex 6.2 16.5 21.2
endloop
endfacet
facet normal 0.51 -0.78 -0.36
outer loop
vertex 6.2 16.5 21.2
vertex 6.3 18.3 17.5
vertex 6.9 16.9 21.5
endloop
endfacet
facet normal 0.51 -0.78 -0.36
outer loop
vertex 6.3 18.3 17.5
vertex 7.1 18.8 17.6
vertex 6.9 16.9 21.5
endloop
endfacet
facet normal 0.86 0.5 0.1
outer loop
vertex 7.1 18.8 17.6
vertex 7.1 19.5 13.3
vertex 6.6 19.5 17.8
endloop
endfacet
facet normal 0.86 0.5 0.1
outer loop
vertex 7.1 19.5 13.3
vertex 6.7 20.3 13.4
vertex 6.6 19.5 17.8
endloop
endfacet
facet normal -0.51 0.85 0.15
outer loop
vertex 6.6 19.5 17.8
vertex 6.7 20.3 13.4
vertex 5.8 19.1 17.7
endloop
endfacet
facet normal -0.51 0.85 0.15
outer loop
vertex 6.7 20.3 13.4
vertex 5.9 19.9 13.3
vertex 5.8 19.1 17.7
endloop
endfacet
facet normal -0.86 -0.5 -0.1
outer loop
vertex 5.8 19.1 17.7
vertex 5.9 19.9 13.3
vertex 6.3 18.3 17.5
endloop
endfacet
facet normal -0.86 -0.5 -0.1
outer loop
vertex 5.9 19.9 13.3
vertex 6.3 19.1 13.2
vertex 6.3 18.3 17.5
endloop
endfacet
facet normal 0.51 -0.85 -0.15
outer loop
vertex 6.3 18.3 17.5
vertex 6.3 19.1 13.2
vertex 7.1 18.8 17.6
endloop
endfacet
facet normal 0.51 -0.85 -0.15
outer loop
vertex 6.3 19.1 13.2
vertex 7.1 19.5 13.3
vertex 7.1 18.8 17.6
endloop
endfacet
facet normal 0.86 0.51 0.01
outer loop
vertex 7.1 19.5 13.3
vertex 7 19.8 8.9
vertex 6.7 20.3 13.4
endloop
endfacet
facet normal 0.86 0.51 0.01
outer loop
vertex 7 19.8 8.9
vertex 6.5 20.6 8.9
vertex 6.7 20.3 13.4
endloop
endfacet
facet normal -0.51 0.86 0.06
outer loop
vertex 6.7 20.3 13.4
vertex 6.5 20.6 8.9
vertex 5.9 19.9 13.3
endloop
endfacet
facet normal -0.51 0.86 0.06
outer loop
vertex 6.5 20.6 8.9
vertex 5.8 20.1 8.9
vertex 5.9 19.9 13.3
endloop
endfacet
facet normal -0.86 -0.51 -0.01
outer loop
vertex 5.9 19.9 13.3
vertex 5.8 20.1 8.9
vertex 6.3 19.1 13.2
endloop
endfacet
facet normal -0.86 -0.51 -0.01
outer loop
vertex 5.8 20.1 8.9
vertex 6.2 19.3 8.9
vertex 6.3 19.1 13.2
endloop
endfacet
facet normal 0.51 -0.86 -0.06
outer loop
vertex 6.3 19.1 13.2
vertex 6.2 19.3 8.9
vertex 7.1 19.5 13.3
endloop
endfacet
facet normal 0.51 -0.86 -0.06
outer loop
vertex 6.2 19.3 8.9
vertex 7 19.8 8.9
vertex 7.1 19.5 13.3
endloop
endfacet
facet normal 0.86 0.51 -0.06
outer loop
vertex 7 19.8 8.9
vertex 6.7 19.9 4.5
vertex 6.5 20.6 8.9
endloop
endfacet
facet normal 0.86 0.51 -0.06
outer loop
vertex 6.7 19.9 4.5
vertex 6.2 20.6 4.5
vertex 6.5 20.6 8.9
endloop
endfacet
facet normal -0.51 0.86 0.05
outer loop
vertex 6.5 20.6 8.9
vertex 6.2 20.6 4.5
vertex 5.8 20.1 8.9
endloop
endfacet
facet normal -0.51 0.86 0.05
outer loop
vertex 6.2 20.6 4.5
vertex 5.4 20.2 4.6
vertex 5.8 20.1 8.9
endloop
endfacet
facet normal -0.86 -0.51 0.06
outer loop
vertex 5.8 20.1 8.9
vertex 5.4 20.2 4.6
vertex 6.2 19.3 8.9
endloop
endfacet
facet normal -0.86 -0.51 0.06
outer loop
vertex 5.4 20.2 4.6
vertex 5.9 19.4 4.5
vertex 6.2 19.3 8.9
endloop
endfacet
facet normal 0.51 -0.86 -0.05
outer loop
vertex 6.2 19.3 8.9
vertex 5.9 19.4 4.5
vertex 7 19.8 8.9
endloop
endfacet
facet normal 0.51 -0.86 -0.05
outer loop
vertex 5.9 19.4 4.5
vertex 6.7 19.9 4.5
vertex 7 19.8 8.9
endloop
endfacet
facet normal 0.85 0.51 -0.14
outer loop
vertex 6.7 19.9 4.5
vertex 6 19.7 0.1
vertex 6.2 20.6 4.5
endloop
endfacet
facet normal 0.85 0.51 -0.14
outer loop
vertex 6 19.7 0.1
vertex 5.6 20.5 0.1
vertex 6.2 20.6 4.5
endloop
endfacet
facet normal -0.51 0.86 0.04
outer loop
vertex 6.2 20.6 4.5
vertex 5.6 20.5 0.1
vertex 5.4 20.2 4.6
endloop
endfacet
facet normal -0.51 0.86 0.04
outer loop
vertex 5.6 20.5 0.1
vertex 4.8 20 0.3
vertex 5.4 20.2 4.6
endloop
endfacet
facet normal -0.85 -0.51 0.14
outer loop
vertex 5.4 20.2 4.6
vertex 4.8 20 0.3
vertex 5.9 19.4 4.5
endloop
endfacet
facet normal -0.85 -0.51 0.14
outer loop
vertex 4.8 20 0.3
vertex 5.3 19.2 0.3
vertex 5.9 19.4 4.5
endloop
endfacet
facet normal 0.51 -0.86 -0.04
outer loop
vertex 5.9 19.4 4.5
vertex 5.3 19.2 0.3
vertex 6.7 19.9 4.5
endloop
endfacet
facet normal 0.51 -0.86 -0.04
outer loop
vertex 5.3 19.2 0.3
vertex 6 19.7 0.1
vertex 6.7 19.9 4.5
endloop
endfacet
facet normal 0.82 0.5 -0.28
outer loop
vertex 6 19.7 0.1
vertex 5.2 18.7 -4.1
vertex 5.6 20.5 0.1
endloop
endfacet
facet normal 0.81 0.51 -0.29
outer loop
vertex 5.2 18.7 -4.1
vertex 4.7 19.3 -4.3
vertex 5.6 20.5 0.1
endloop
endfacet
facet normal -0.53 0.84 -0.11
outer loop
vertex 5.6 20.5 0.1
vertex 4.7 19.3 -4.3
vertex 4.8 20 0.3
endloop
endfacet
facet normal -0.52 0.84 -0.11
outer loop
vertex 4.7 19.3 -4.3
vertex 4 18.9 -3.9
vertex 4.8 20 0.3
endloop
endfacet
facet normal -0.82 -0.5 0.28
outer loop
vertex 4.8 20 0.3
vertex 4 18.9 -3.9
vertex 5.3 19.2 0.3
endloop
endfacet
facet normal -0.81 -0.51 0.28
outer loop
vertex 4 18.9 -3.9
vertex 4.5 18.3 -3.7
vertex 5.3 19.2 0.3
endloop
endfacet
facet normal 0.53 -0.84 0.1
outer loop
vertex 5.3 19.2 0.3
vertex 4.5 18.3 -3.7
vertex 6 19.7 0.1
endloop
endfacet
facet normal 0.52 -0.85 0.11
outer loop
vertex 4.5 18.3 -3.7
vertex 5.2 18.7 -4.1
vertex 6 19.7 0.1
endloop
endfacet
facet normal 0.73 0.3 -0.62
outer loop
vertex 5.2 18.7 -4.1
vertex 4.4 15.3 -6.6
vertex 4.7 19.3 -4.3
endloop
endfacet
facet normal 0.75 0.29 -0.59
outer loop
vertex 4.4 15.3 -6.6
vertex 3.9 15.8 -7.1
vertex 4.7 19.3 -4.3
endloop
endfacet
facet normal -0.61 0.57 -0.55
outer loop
vertex 4.7 19.3 -4.3
vertex 3.9 15.8 -7.1
vertex 4 18.9 -3.9
endloop
endfacet
facet normal -0.63 0.56 -0.53
outer loop
vertex 3.9 15.8 -7.1
vertex 3.2 15.5 -6.6
vertex 4 18.9 -3.9
endloop
endfacet
facet normal -0.73 -0.3 0.62
outer loop
vertex 4 18.9 -3.9
vertex 3.2 15.5 -6.6
vertex 4.5 18.3 -3.7
endloop
endfacet
facet normal -0.75 -0.28 0.6
outer loop
vertex 3.2 15.5 -6.6
vertex 3.8 15 -6.1
vertex 4.5 18.3 -3.7
endloop
endfacet
facet normal 0.61 -0.56 0.56
outer loop
vertex 4.5 18.3 -3.7
vertex 3.8 15 -6.1
vertex 5.2 18.7 -4.1
endloop
endfacet
facet normal 0.64 -0.56 0.54
outer loop
vertex 3.8 15 -6.1
vertex 4.4 15.3 -6.6
vertex 5.2 18.7 -4.1
endloop
endfacet
facet normal 0.99 -0.11 -0.09
outer loop
vertex 19 -6.8 -18.2
vertex 17 -8.9 -38
vertex 19.6 -0.8 -18.9
endloop
endfacet
facet normal 0.99 -0.11 -0.09
outer loop
vertex 17 -8.9 -38
vertex 17.6 -3 -38.7
vertex 19.6 -0.8 -18.9
endloop
endfacet
facet normal -0.99 0.11 0.09
outer loop
vertex -17 3.3 -15.7
vertex -19 1.1 -35.5
vertex -17.6 -2.7 -15
endloop
endfacet
facet normal -0.99 0.11 0.09
outer loop
vertex -19 1.1 -35.5
vertex -19.6 -4.8 -34.8
vertex -17.6 -2.7 -15
endloop
endfacet
facet normal 0.1 0.11 0.99
outer loop
vertex -17 3.3 -15.7
vertex -17.6 -2.7 -15
vertex 19.6 -0.8 -18.9
endloop
endfacet
facet normal 0.1 0.11 0.99
outer loop
vertex -17.6 -2.7 -15
vertex 19 -6.8 -18.2
vertex 19.6 -0.8 -18.9
endloop
endfacet
facet normal -0.1 -0.11 -0.99
outer loop
vertex -19.6 -4.8 -34.8
vertex -19 1.1 -35.5
vertex 17 -8.9 -38
endloop
endfacet
facet normal -0.1 -0.11 -0.99
outer loop
vertex -19 1.1 -35.5
vertex 17.6 -3 -38.7
vertex 17 -8.9 -38
endloop
endfacet
facet normal -0.1 -0.99 0.12
outer loop
vertex -17.6 -2.7 -15
vertex -19.6 -4.8 -34.8
vertex 19 -6.8 -18.2
endloop
endfacet
facet normal -0.1 -0.99 0.12
outer loop
vertex -19.6 -4.8 -34.8
vertex 17 -8.9 -38
vertex 19 -6.8 -18.2
endloop
endfacet
facet normal 0.1 0.99 -0.12
outer loop
vertex 19.6 -0.8 -18.9
vertex 17.6 -3 -38.7
vertex -17 3.3 -15.7
endloop
endfacet
facet normal 0.1 0.99 -0.12
outer loop
vertex 17.6 -3 -38.7
vertex -19 1.1 -35.5
vertex -17 3.3 -15.7
endloop
endfacet
facet normal 0.99 -0.11 -0.09
outer loop
vertex 22.6 -7.2 -18.5
vertex 20.6 -9.4 -38.3
vertex 23.2 -1.2 -19.3
endloop
endfacet
facet normal 0.99 -0.11 -0.09
outer loop
vertex 20.6 -9.4 -38.3
vertex 21.2 -3.4 -39.1
vertex 23.2 -1.2 -19.3
endloop
endfacet
facet normal -0.99 0.11 0.09
outer loop
vertex 19.2 -0.7 -18.9
vertex 17.2 -2.9 -38.7
vertex 18.6 -6.8 -18.2
endloop
endfacet
facet normal -0.99 0.11 0.09
outer loop
vertex 17.2 -2.9 -38.7
vertex 16.6 -8.9 -38
vertex 18.6 -6.8 -18.2
endloop
endfacet
facet normal 0.1 0.11 0.99
outer loop
vertex 19.2 -0.7 -18.9
vertex 18.6 -6.8 -18.2
vertex 23.2 -1.2 -19.3
endloop
endfacet
facet normal 0.1 0.11 0.99
outer loop
vertex 18.6 -6.8 -18.2
vertex 22.6 -7.2 -18.5
vertex 23.2 -1.2 -19.3
endloop
endfacet
facet normal -0.1 -0.11 -0.99
outer loop
vertex 16.6 -8.9 -38
vertex 17.2 -2.9 -38.7
vertex 20.6 -9.4 -38.3
endloop
endfacet
facet normal -0.1 -0.11 -0.99
outer loop
vertex 17.2 -2.9 -38.7
vertex 21.2 -3.4 -39.1
vertex 20.6 -9.4 -38.3
endloop
endfacet
facet normal -0.1 -0.99 0.12
outer loop
vertex 18.6 -6.8 -18.2
vertex 16.6 -8.9 -38
vertex 22.6 -7.2 -18.5
endloop
endfacet
facet normal -0.1 -0.99 0.12
outer loop
vertex 16.6 -8.9 -38
vertex 20.6 -9.4 -38.3
vertex 22.6 -7.2 -18.5
endloop
endfacet
facet normal 0.1 0.99 -0.12
outer loop
vertex 23.2 -1.2 -19.3
vertex 21.2 -3.4 -39.1
vertex 19.2 -0.7 -18.9
endloop
endfacet
facet normal 0.1 0.99 -0.12
outer loop
vertex 21.2 -3.4 -39.1
vertex 17.2 -2.9 -38.7
vertex 19.2 -0.7 -18.9
endloop
endfacet
facet normal -0.39 -0.65 0.65
outer loop
vertex 6.9 2.3 16.4
vertex 11 2.8 19.4
vertex 6.3 2.9 16.7
endloop
endfacet
facet normal -0.41 -0.6 0.69
outer loop
vertex 11 2.8 19.4
vertex 10.9 3.5 20
vertex 6.3 2.9 16.7
endloop
endfacet
facet normal -0.48 0.68 0.55
outer loop
vertex 6.3 2.9 16.7
vertex 10.9 3.5 20
vertex 6.9 3.5 16.4
endloop
endfacet
facet normal -0.52 0.62 0.59
outer loop
vertex 10.9 3.5 20
vertex 10.7 4.1 19.3
vertex 6.9 3.5 16.4
endloop
endfacet
facet normal 0.39 0.65 -0.65
outer loop
vertex 6.9 3.5 16.4
vertex 10.7 4.1 19.3
vertex 7.5 2.9 16.1
endloop
endfacet
facet normal 0.44 0.59 -0.68
outer loop
vertex 10.7 4.1 19.3
vertex 10.9 3.4 18.7
vertex 7.5 2.9 16.1
endloop
endfacet
facet normal 0.5 -0.69 -0.53
outer loop
vertex 7.5 2.9 16.1
vertex 10.9 3.4 18.7
vertex 6.9 2.3 16.4
endloop
endfacet
facet normal 0.52 -0.62 -0.59
outer loop
vertex 10.9 3.4 18.7
vertex 11 2.8 19.4
vertex 6.9 2.3 16.4
endloop
endfacet
facet normal 0.42 -0.51 0.75
outer loop
vertex 11 2.8 19.4
vertex 15.9 3.4 17
vertex 10.9 3.5 20
endloop
endfacet
facet normal 0.42 -0.52 0.74
outer loop
vertex 15.9 3.4 17
vertex 16.3 4.2 17.3
vertex 10.9 3.5 20
endloop
endfacet
facet normal 0.18 0.81 0.55
outer loop
vertex 10.9 3.5 20
vertex 16.3 4.2 17.3
vertex 10.7 4.1 19.3
endloop
endfacet
facet normal 0.18 0.82 0.55
outer loop
vertex 16.3 4.2 17.3
vertex 15.8 4.7 16.8
vertex 10.7 4.1 19.3
endloop
endfacet
facet normal -0.42 0.51 -0.75
outer loop
vertex 10.7 4.1 19.3
vertex 15.8 4.7 16.8
vertex 10.9 3.4 18.7
endloop
endfacet
facet normal -0.42 0.52 -0.74
outer loop
vertex 15.8 4.7 16.8
vertex 15.4 3.9 16.4
vertex 10.9 3.4 18.7
endloop
endfacet
facet normal -0.18 -0.81 -0.55
outer loop
vertex 10.9 3.4 18.7
vertex 15.4 3.9 16.4
vertex 11 2.8 19.4
endloop
endfacet
facet normal -0.18 -0.82 -0.55
outer loop
vertex 15.4 3.9 16.4
vertex 15.9 3.4 17
vertex 11 2.8 19.4
endloop
endfacet
facet normal 0.65 -0.54 0.54
outer loop
vertex 15.9 3.4 17
vertex 19.4 3 12.5
vertex 16.3 4.2 17.3
endloop
endfacet
facet normal 0.65 -0.54 0.54
outer loop
vertex 19.4 3 12.5
vertex 19.8 3.7 12.7
vertex 16.3 4.2 17.3
endloop
endfacet
facet normal 0.47 0.83 0.28
outer loop
vertex 16.3 4.2 17.3
vertex 19.8 3.7 12.7
vertex 15.8 4.7 16.8
endloop
endfacet
facet normal 0.47 0.84 0.28
outer loop
vertex 19.8 3.7 12.7
vertex 19.2 4.2 12.2
vertex 15.8 4.7 16.8
endloop
endfacet
facet normal -0.65 0.54 -0.54
outer loop
vertex 15.8 4.7 16.8
vertex 19.2 4.2 12.2
vertex 15.4 3.9 16.4
endloop
endfacet
facet normal -0.65 0.54 -0.54
outer loop
vertex 19.2 4.2 12.2
vertex 18.7 3.5 12
vertex 15.4 3.9 16.4
endloop
endfacet
facet normal -0.48 -0.83 -0.28
outer loop
vertex 15.4 3.9 16.4
vertex 18.7 3.5 12
vertex 15.9 3.4 17
endloop
endfacet
facet normal -0.47 -0.84 -0.28
outer loop
vertex 18.7 3.5 12
vertex 19.4 3 12.5
vertex 15.9 3.4 17
endloop
endfacet
facet normal 0.71 -0.55 0.44
outer loop
vertex 19.4 3 12.5
vertex 22 2.3 7.4
vertex 19.8 3.7 12.7
endloop
endfacet
facet normal 0.71 -0.55 0.44
outer loop
vertex 22 2.3 7.4
vertex 22.5 3 7.5
vertex 19.8 3.7 12.7
endloop
endfacet
facet normal 0.54 0.82 0.17
outer loop
vertex 19.8 3.7 12.7
vertex 22.5 3 7.5
vertex 19.2 4.2 12.2
endloop
endfacet
facet normal 0.54 0.82 0.17
outer loop
vertex 22.5 3 7.5
vertex 21.8 3.5 7.2
vertex 19.2 4.2 12.2
endloop
endfacet
facet normal -0.71 0.55 -0.44
outer loop
vertex 19.2 4.2 12.2
vertex 21.8 3.5 7.2
vertex 18.7 3.5 12
endloop
endfacet
facet normal -0.71 0.55 -0.44
outer loop
vertex 21.8 3.5 7.2
vertex 21.3 2.8 7.1
vertex 18.7 3.5 12
endloop
endfacet
facet normal -0.54 -0.82 -0.17
outer loop
vertex 18.7 3.5 12
vertex 21.3 2.8 7.1
vertex 19.4 3 12.5
endloop
endfacet
facet normal -0.54 -0.82 -0.17
outer loop
vertex 21.3 2.8 7.1
vertex 22 2.3 7.4
vertex 19.4 3 12.5
endloop
endfacet
facet normal 0.75 -0.57 0.34
outer loop
vertex 22 2.3 7.4
vertex 23.7 1.3 2.1
vertex 22.5 3 7.5
endloop
endfacet
facet normal 0.75 -0.57 0.34
outer loop
vertex 23.7 1.3 2.1
vertex 24.3 2 2.1
vertex 22.5 3 7.5
endloop
endfacet
facet normal 0.59 0.8 0.05
outer loop
vertex 22.5 3 7.5
vertex 24.3 2 2.1
vertex 21.8 3.5 7.2
endloop
endfacet
facet normal 0.59 0.81 0.05
outer loop
vertex 24.3 2 2.1
vertex 23.6 2.6 1.8
vertex 21.8 3.5 7.2
endloop
endfacet
facet normal -0.75 0.57 -0.34
outer loop
vertex 21.8 3.5 7.2
vertex 23.6 2.6 1.8
vertex 21.3 2.8 7.1
endloop
endfacet
facet normal -0.75 0.57 -0.34
outer loop
vertex 23.6 2.6 1.8
vertex 23 1.8 1.8
vertex 21.3 2.8 7.1
endloop
endfacet
facet normal -0.59 -0.8 -0.05
outer loop
vertex 21.3 2.8 7.1
vertex 23 1.8 1.8
vertex 22 2.3 7.4
endloop
endfacet
facet normal -0.59 -0.81 -0.05
outer loop
vertex 23 1.8 1.8
vertex 23.7 1.3 2.1
vertex 22 2.3 7.4
endloop
endfacet
facet normal 0.77 -0.58 0.27
outer loop
vertex 23.7 1.3 2.1
vertex 24.8 0.2 -3.4
vertex 24.3 2 2.1
endloop
endfacet
facet normal 0.77 -0.58 0.27
outer loop
vertex 24.8 0.2 -3.4
vertex 25.4 1 -3.5
vertex 24.3 2 2.1
endloop
endfacet
facet normal 0.61 0.79 -0.03
outer loop
vertex 24.3 2 2.1
vertex 25.4 1 -3.5
vertex 23.6 2.6 1.8
endloop
endfacet
facet normal 0.61 0.79 -0.03
outer loop
vertex 25.4 1 -3.5
vertex 24.7 1.5 -3.7
vertex 23.6 2.6 1.8
endloop
endfacet
facet normal -0.77 0.58 -0.27
outer loop
vertex 23.6 2.6 1.8
vertex 24.7 1.5 -3.7
vertex 23 1.8 1.8
endloop
endfacet
facet normal -0.77 0.58 -0.27
outer loop
vertex 24.7 1.5 -3.7
vertex 24.1 0.8 -3.6
vertex 23 1.8 1.8
endloop
endfacet
facet normal -0.61 -0.79 0.03
outer loop
vertex 23 1.8 1.8
vertex 24.1 0.8 -3.6
vertex 23.7 1.3 2.1
endloop
endfacet
facet normal -0.61 -0.79 0.03
outer loop
vertex 24.1 0.8 -3.6
vertex 24.8 0.2 -3.4
vertex 23.7 1.3 2.1
endloop
endfacet
facet normal 0.78 -0.59 0.22
outer loop
vertex 24.8 0.2 -3.4
vertex 25.6 -0.8 -9
vertex 25.4 1 -3.5
endloop
endfacet
facet normal 0.78 -0.59 0.22
outer loop
vertex 25.6 -0.8 -9
vertex 26.2 -0.1 -9.1
vertex 25.4 1 -3.5
endloop
endfacet
facet normal 0.62 0.79 -0.06
outer loop
vertex 25.4 1 -3.5
vertex 26.2 -0.1 -9.1
vertex 24.7 1.5 -3.7
endloop
endfacet
facet normal 0.62 0.79 -0.06
outer loop
vertex 26.2 -0.1 -9.1
vertex 25.5 0.4 -9.2
vertex 24.7 1.5 -3.7
endloop
endfacet
facet normal -0.78 0.59 -0.22
outer loop
vertex 24.7 1.5 -3.7
vertex 25.5 0.4 -9.2
vertex 24.1 0.8 -3.6
endloop
endfacet
facet normal -0.78 0.59 -0.22
outer loop
vertex 25.5 0.4 -9.2
vertex 24.9 -0.3 -9.2
vertex 24.1 0.8 -3.6
endloop
endfacet
facet normal -0.62 -0.79 0.06
outer loop
vertex 24.1 0.8 -3.6
vertex 24.9 -0.3 -9.2
vertex 24.8 0.2 -3.4
endloop
endfacet
facet normal -0.62 -0.79 0.06
outer loop
vertex 24.9 -0.3 -9.2
vertex 25.6 -0.8 -9
vertex 24.8 0.2 -3.4
endloop
endfacet
facet normal 0.78 -0.6 0.15
outer loop
vertex 25.6 -0.8 -9
vertex 26.1 -1.6 -14.7
vertex 26.2 -0.1 -9.1
endloop
endfacet
facet normal 0.78 -0.6 0.15
outer loop
vertex 26.1 -1.6 -14.7
vertex 26.6 -0.9 -14.8
vertex 26.2 -0.1 -9.1
endloop
endfacet
facet normal 0.62 0.79 -0.06
outer loop
vertex 26.2 -0.1 -9.1
vertex 26.6 -0.9 -14.8
vertex 25.5 0.4 -9.2
endloop
endfacet
facet normal 0.62 0.78 -0.06
outer loop
vertex 26.6 -0.9 -14.8
vertex 25.9 -0.4 -14.9
vertex 25.5 0.4 -9.2
endloop
endfacet
facet normal -0.78 0.6 -0.15
outer loop
vertex 25.5 0.4 -9.2
vertex 25.9 -0.4 -14.9
vertex 24.9 -0.3 -9.2
endloop
endfacet
facet normal -0.78 0.6 -0.15
outer loop
vertex 25.9 -0.4 -14.9
vertex 25.3 -1.1 -14.8
vertex 24.9 -0.3 -9.2
endloop
endfacet
facet normal -0.62 -0.79 0.06
outer loop
vertex 24.9 -0.3 -9.2
vertex 25.3 -1.1 -14.8
vertex 25.6 -0.8 -9
endloop
endfacet
facet normal -0.62 -0.78 0.06
outer loop
vertex 25.3 -1.1 -14.8
vertex 26.1 -1.6 -14.7
vertex 25.6 -0.8 -9
endloop
endfacet
facet normal 0.79 -0.62 0.06
outer loop
vertex 26.1 -1.6 -14.7
vertex 25.3 -3.1 -19.9
vertex 26.6 -0.9 -14.8
endloop
endfacet
facet normal 0.79 -0.61 0.05
outer loop
vertex 25.3 -3.1 -19.9
vertex 25.8 -2.5 -20.4
vertex 26.6 -0.9 -14.8
endloop
endfacet
facet normal 0.61 0.73 -0.3
outer loop
vertex 26.6 -0.9 -14.8
vertex 25.8 -2.5 -20.4
vertex 25.9 -0.4 -14.9
endloop
endfacet
facet normal 0.62 0.73 -0.3
outer loop
vertex 25.8 -2.5 -20.4
vertex 25.1 -1.9 -20.4
vertex 25.9 -0.4 -14.9
endloop
endfacet
facet normal -0.79 0.62 -0.06
outer loop
vertex 25.9 -0.4 -14.9
vertex 25.1 -1.9 -20.4
vertex 25.3 -1.1 -14.8
endloop
endfacet
facet normal -0.79 0.61 -0.05
outer loop
vertex 25.1 -1.9 -20.4
vertex 24.6 -2.5 -19.9
vertex 25.3 -1.1 -14.8
endloop
endfacet
facet normal -0.61 -0.73 0.3
outer loop
vertex 25.3 -1.1 -14.8
vertex 24.6 -2.5 -19.9
vertex 26.1 -1.6 -14.7
endloop
endfacet
facet normal -0.62 -0.73 0.3
outer loop
vertex 24.6 -2.5 -19.9
vertex 25.3 -3.1 -19.9
vertex 26.1 -1.6 -14.7
endloop
endfacet
facet normal 0.74 -0.67 -0.06
outer loop
vertex 25.3 -3.1 -19.9
vertex 22.4 -5.9 -23.9
vertex 25.8 -2.5 -20.4
endloop
endfacet
facet normal 0.74 -0.67 -0.05
outer loop
vertex 22.4 -5.9 -23.9
vertex 22.9 -5.4 -24.5
vertex 25.8 -2.5 -20.4
endloop
endfacet
facet normal 0.45 0.54 -0.71
outer loop
vertex 25.8 -2.5 -20.4
vertex 22.9 -5.4 -24.5
vertex 25.1 -1.9 -20.4
endloop
endfacet
facet normal 0.45 0.55 -0.71
outer loop
vertex 22.9 -5.4 -24.5
vertex 22.2 -4.8 -24.5
vertex 25.1 -1.9 -20.4
endloop
endfacet
facet normal -0.74 0.67 0.06
outer loop
vertex 25.1 -1.9 -20.4
vertex 22.2 -4.8 -24.5
vertex 24.6 -2.5 -19.9
endloop
endfacet
facet normal -0.74 0.67 0.05
outer loop
vertex 22.2 -4.8 -24.5
vertex 21.7 -5.3 -23.8
vertex 24.6 -2.5 -19.9
endloop
endfacet
facet normal -0.45 -0.54 0.71
outer loop
vertex 24.6 -2.5 -19.9
vertex 21.7 -5.3 -23.8
vertex 25.3 -3.1 -19.9
endloop
endfacet
facet normal -0.45 -0.55 0.71
outer loop
vertex 21.7 -5.3 -23.8
vertex 22.4 -5.9 -23.9
vertex 25.3 -3.1 -19.9
endloop
endfacet
facet normal -0.3 -0.63 0.71
outer loop
vertex 6.9 -3.3 16.4
vertex 12.1 -3.5 18.4
vertex 6.4 -2.6 16.7
endloop
endfacet
facet normal -0.3 -0.63 0.72
outer loop
vertex 12.1 -3.5 18.4
vertex 12.3 -2.9 19
vertex 6.4 -2.6 16.7
endloop
endfacet
facet normal -0.26 0.62 0.75
outer loop
vertex 6.4 -2.6 16.7
vertex 12.3 -2.9 19
vertex 6.9 -2 16.4
endloop
endfacet
facet normal -0.26 0.61 0.75
outer loop
vertex 12.3 -2.9 19
vertex 12.2 -2.2 18.4
vertex 6.9 -2 16.4
endloop
endfacet
facet normal 0.3 0.63 -0.71
outer loop
vertex 6.9 -2 16.4
vertex 12.2 -2.2 18.4
vertex 7.4 -2.6 16.1
endloop
endfacet
facet normal 0.3 0.63 -0.72
outer loop
vertex 12.2 -2.2 18.4
vertex 11.9 -2.8 17.8
vertex 7.4 -2.6 16.1
endloop
endfacet
facet normal 0.26 -0.62 -0.74
outer loop
vertex 7.4 -2.6 16.1
vertex 11.9 -2.8 17.8
vertex 6.9 -3.3 16.4
endloop
endfacet
facet normal 0.26 -0.61 -0.75
outer loop
vertex 11.9 -2.8 17.8
vertex 12.1 -3.5 18.4
vertex 6.9 -3.3 16.4
endloop
endfacet
facet normal 0.33 -0.74 0.59
outer loop
vertex 12.1 -3.5 18.4
vertex 17.4 -4 14.7
vertex 12.3 -2.9 19
endloop
endfacet
facet normal 0.33 -0.75 0.58
outer loop
vertex 17.4 -4 14.7
vertex 17.9 -3.4 15.2
vertex 12.3 -2.9 19
endloop
endfacet
facet normal 0.48 0.63 0.61
outer loop
vertex 12.3 -2.9 19
vertex 17.9 -3.4 15.2
vertex 12.2 -2.2 18.4
endloop
endfacet
facet normal 0.47 0.64 0.6
outer loop
vertex 17.9 -3.4 15.2
vertex 17.5 -2.7 14.7
vertex 12.2 -2.2 18.4
endloop
endfacet
facet normal -0.33 0.74 -0.59
outer loop
vertex 12.2 -2.2 18.4
vertex 17.5 -2.7 14.7
vertex 11.9 -2.8 17.8
endloop
endfacet
facet normal -0.33 0.75 -0.58
outer loop
vertex 17.5 -2.7 14.7
vertex 17 -3.3 14.3
vertex 11.9 -2.8 17.8
endloop
endfacet
facet normal -0.48 -0.63 -0.61
outer loop
vertex 11.9 -2.8 17.8
vertex 17 -3.3 14.3
vertex 12.1 -3.5 18.4
endloop
endfacet
facet normal -0.47 -0.64 -0.6
outer loop
vertex 17 -3.3 14.3
vertex 17.4 -4 14.7
vertex 12.1 -3.5 18.4
endloop
endfacet
facet normal 0.48 -0.77 0.43
outer loop
vertex 17.4 -4 14.7
vertex 21.3 -4.4 9.5
vertex 17.9 -3.4 15.2
endloop
endfacet
facet normal 0.47 -0.77 0.43
outer loop
vertex 21.3 -4.4 9.5
vertex 21.9 -3.9 9.8
vertex 17.9 -3.4 15.2
endloop
endfacet
facet normal 0.65 0.63 0.43
outer loop
vertex 17.9 -3.4 15.2
vertex 21.9 -3.9 9.8
vertex 17.5 -2.7 14.7
endloop
endfacet
facet normal 0.65 0.63 0.43
outer loop
vertex 21.9 -3.9 9.8
vertex 21.5 -3.2 9.5
vertex 17.5 -2.7 14.7
endloop
endfacet
facet normal -0.48 0.77 -0.43
outer loop
vertex 17.5 -2.7 14.7
vertex 21.5 -3.2 9.5
vertex 17 -3.3 14.3
endloop
endfacet
facet normal -0.47 0.77 -0.43
outer loop
vertex 21.5 -3.2 9.5
vertex 20.9 -3.7 9.1
vertex 17 -3.3 14.3
endloop
endfacet
facet normal -0.65 -0.63 -0.43
outer loop
vertex 17 -3.3 14.3
vertex 20.9 -3.7 9.1
vertex 17.4 -4 14.7
endloop
endfacet
facet normal -0.65 -0.63 -0.43
outer loop
vertex 20.9 -3.7 9.1
vertex 21.3 -4.4 9.5
vertex 17.4 -4 14.7
endloop
endfacet
facet normal 0.54 -0.78 0.32
outer loop
vertex 21.3 -4.4 9.5
vertex 24.4 -4.7 3.7
vertex 21.9 -3.9 9.8
endloop
endfacet
facet normal 0.54 -0.78 0.32
outer loop
vertex 24.4 -4.7 3.7
vertex 25.1 -4.1 3.9
vertex 21.9 -3.9 9.8
endloop
endfacet
facet normal 0.7 0.63 0.34
outer loop
vertex 21.9 -3.9 9.8
vertex 25.1 -4.1 3.9
vertex 21.5 -3.2 9.5
endloop
endfacet
facet normal 0.7 0.63 0.34
outer loop
vertex 25.1 -4.1 3.9
vertex 24.5 -3.4 3.7
vertex 21.5 -3.2 9.5
endloop
endfacet
facet normal -0.54 0.78 -0.32
outer loop
vertex 21.5 -3.2 9.5
vertex 24.5 -3.4 3.7
vertex 20.9 -3.7 9.1
endloop
endfacet
facet normal -0.54 0.78 -0.32
outer loop
vertex 24.5 -3.4 3.7
vertex 23.9 -4 3.4
vertex 20.9 -3.7 9.1
endloop
endfacet
facet normal -0.7 -0.63 -0.34
outer loop
vertex 20.9 -3.7 9.1
vertex 23.9 -4 3.4
vertex 21.3 -4.4 9.5
endloop
endfacet
facet normal -0.7 -0.63 -0.34
outer loop
vertex 23.9 -4 3.4
vertex 24.4 -4.7 3.7
vertex 21.3 -4.4 9.5
endloop
endfacet
facet normal 0.6 -0.78 0.19
outer loop
vertex 24.4 -4.7 3.7
vertex 26.4 -4.7 -2.6
vertex 25.1 -4.1 3.9
endloop
endfacet
facet normal 0.59 -0.78 0.19
outer loop
vertex 26.4 -4.7 -2.6
vertex 27.1 -4.1 -2.4
vertex 25.1 -4.1 3.9
endloop
endfacet
facet normal 0.74 0.62 0.24
outer loop
vertex 25.1 -4.1 3.9
vertex 27.1 -4.1 -2.4
vertex 24.5 -3.4 3.7
endloop
endfacet
facet normal 0.74 0.62 0.24
outer loop
vertex 27.1 -4.1 -2.4
vertex 26.6 -3.4 -2.5
vertex 24.5 -3.4 3.7
endloop
endfacet
facet normal -0.6 0.78 -0.19
outer loop
vertex 24.5 -3.4 3.7
vertex 26.6 -3.4 -2.5
vertex 23.9 -4 3.4
endloop
endfacet
facet normal -0.59 0.78 -0.19
outer loop
vertex 26.6 -3.4 -2.5
vertex 25.9 -4 -2.7
vertex 23.9 -4 3.4
endloop
endfacet
facet normal -0.74 -0.62 -0.24
outer loop
vertex 23.9 -4 3.4
vertex 25.9 -4 -2.7
vertex 24.4 -4.7 3.7
endloop
endfacet
facet normal -0.74 -0.62 -0.24
outer loop
vertex 25.9 -4 -2.7
vertex 26.4 -4.7 -2.6
vertex 24.4 -4.7 3.7
endloop
endfacet
facet normal 0.61 -0.78 0.12
outer loop
vertex 26.4 -4.7 -2.6
vertex 27.8 -4.6 -9
vertex 27.1 -4.1 -2.4
endloop
endfacet
facet normal 0.61 -0.78 0.12
outer loop
vertex 27.8 -4.6 -9
vertex 28.5 -4.1 -8.9
vertex 27.1 -4.1 -2.4
endloop
endfacet
facet normal 0.76 0.63 0.17
outer loop
vertex 27.1 -4.1 -2.4
vertex 28.5 -4.1 -8.9
vertex 26.6 -3.4 -2.5
endloop
endfacet
facet normal 0.76 0.63 0.17
outer loop
vertex 28.5 -4.1 -8.9
vertex 27.9 -3.4 -9
vertex 26.6 -3.4 -2.5
endloop
endfacet
facet normal -0.61 0.78 -0.12
outer loop
vertex 26.6 -3.4 -2.5
vertex 27.9 -3.4 -9
vertex 25.9 -4 -2.7
endloop
endfacet
facet normal -0.61 0.78 -0.12
outer loop
vertex 27.9 -3.4 -9
vertex 27.2 -3.9 -9.1
vertex 25.9 -4 -2.7
endloop
endfacet
facet normal -0.76 -0.63 -0.17
outer loop
vertex 25.9 -4 -2.7
vertex 27.2 -3.9 -9.1
vertex 26.4 -4.7 -2.6
endloop
endfacet
facet normal -0.76 -0.63 -0.17
outer loop
vertex 27.2 -3.9 -9.1
vertex 27.8 -4.6 -9
vertex 26.4 -4.7 -2.6
endloop
endfacet
facet normal 0.62 -0.78 0.08
outer loop
vertex 27.8 -4.6 -9
vertex 28.7 -4.5 -15.5
vertex 28.5 -4.1 -8.9
endloop
endfacet
facet normal 0.62 -0.78 0.08
outer loop
vertex 28.7 -4.5 -15.5
vertex 29.4 -4 -15.4
vertex 28.5 -4.1 -8.9
endloop
endfacet
facet normal 0.77 0.63 0.13
outer loop
vertex 28.5 -4.1 -8.9
vertex 29.4 -4 -15.4
vertex 27.9 -3.4 -9
endloop
endfacet
facet normal 0.77 0.63 0.13
outer loop
vertex 29.4 -4 -15.4
vertex 28.9 -3.2 -15.5
vertex 27.9 -3.4 -9
endloop
endfacet
facet normal -0.62 0.78 -0.08
outer loop
vertex 27.9 -3.4 -9
vertex 28.9 -3.2 -15.5
vertex 27.2 -3.9 -9.1
endloop
endfacet
facet normal -0.62 0.78 -0.08
outer loop
vertex 28.9 -3.2 -15.5
vertex 28.2 -3.8 -15.6
vertex 27.2 -3.9 -9.1
endloop
endfacet
facet normal -0.77 -0.63 -0.13
outer loop
vertex 27.2 -3.9 -9.1
vertex 28.2 -3.8 -15.6
vertex 27.8 -4.6 -9
endloop
endfacet
facet normal -0.77 -0.63 -0.13
outer loop
vertex 28.2 -3.8 -15.6
vertex 28.7 -4.5 -15.5
vertex 27.8 -4.6 -9
endloop
endfacet
facet normal 0.63 -0.78 0
outer loop
vertex 28.7 -4.5 -15.5
vertex 28.8 -4.5 -22
vertex 29.4 -4 -15.4
endloop
endfacet
facet normal 0.63 -0.78 0
outer loop
vertex 28.8 -4.5 -22
vertex 29.5 -3.9 -22.1
vertex 29.4 -4 -15.4
endloop
endfacet
facet normal 0.78 0.63 0.01
outer loop
vertex 29.4 -4 -15.4
vertex 29.5 -3.9 -22.1
vertex 28.9 -3.2 -15.5
endloop
endfacet
facet normal 0.78 0.62 0.01
outer loop
vertex 29.5 -3.9 -22.1
vertex 28.9 -3.2 -22.1
vertex 28.9 -3.2 -15.5
endloop
endfacet
facet normal -0.63 0.78 0
outer loop
vertex 28.9 -3.2 -15.5
vertex 28.9 -3.2 -22.1
vertex 28.2 -3.8 -15.6
endloop
endfacet
facet normal -0.63 0.78 0
outer loop
vertex 28.9 -3.2 -22.1
vertex 28.2 -3.8 -22
vertex 28.2 -3.8 -15.6
endloop
endfacet
facet normal -0.78 -0.63 -0.01
outer loop
vertex 28.2 -3.8 -15.6
vertex 28.2 -3.8 -22
vertex 28.7 -4.5 -15.5
endloop
endfacet
facet normal -0.78 -0.62 -0.01
outer loop
vertex 28.2 -3.8 -22
vertex 28.8 -4.5 -22
vertex 28.7 -4.5 -15.5
endloop
endfacet
facet normal 0.6 -0.78 -0.17
outer loop
vertex 28.8 -4.5 -22
vertex 26 -5.4 -27.6
vertex 29.5 -3.9 -22.1
endloop
endfacet
facet normal 0.6 -0.78 -0.17
outer loop
vertex 26 -5.4 -27.6
vertex 26.5 -4.9 -28.2
vertex 29.5 -3.9 -22.1
endloop
endfacet
facet normal 0.68 0.58 -0.44
outer loop
vertex 29.5 -3.9 -22.1
vertex 26.5 -4.9 -28.2
vertex 28.9 -3.2 -22.1
endloop
endfacet
facet normal 0.68 0.58 -0.44
outer loop
vertex 26.5 -4.9 -28.2
vertex 26 -4.2 -27.9
vertex 28.9 -3.2 -22.1
endloop
endfacet
facet normal -0.6 0.78 0.17
outer loop
vertex 28.9 -3.2 -22.1
vertex 26 -4.2 -27.9
vertex 28.2 -3.8 -22
endloop
endfacet
facet normal -0.6 0.78 0.17
outer loop
vertex 26 -4.2 -27.9
vertex 25.5 -4.7 -27.3
vertex 28.2 -3.8 -22
endloop
endfacet
facet normal -0.68 -0.58 0.44
outer loop
vertex 28.2 -3.8 -22
vertex 25.5 -4.7 -27.3
vertex 28.8 -4.5 -22
endloop
endfacet
facet normal -0.68 -0.58 0.44
outer loop
vertex 25.5 -4.7 -27.3
vertex 26 -5.4 -27.6
vertex 28.8 -4.5 -22
endloop
endfacet
facet normal 0.52 -0.81 -0.26
outer loop
vertex 26 -5.4 -27.6
vertex 21.5 -6.9 -32.1
vertex 26.5 -4.9 -28.2
endloop
endfacet
facet normal 0.52 -0.81 -0.26
outer loop
vertex 21.5 -6.9 -32.1
vertex 22 -6.4 -32.7
vertex 26.5 -4.9 -28.2
endloop
endfacet
facet normal 0.5 0.54 -0.67
outer loop
vertex 26.5 -4.9 -28.2
vertex 22 -6.4 -32.7
vertex 26 -4.2 -27.9
endloop
endfacet
facet normal 0.5 0.54 -0.68
outer loop
vertex 22 -6.4 -32.7
vertex 21.5 -5.6 -32.5
vertex 26 -4.2 -27.9
endloop
endfacet
facet normal -0.52 0.81 0.26
outer loop
vertex 26 -4.2 -27.9
vertex 21.5 -5.6 -32.5
vertex 25.5 -4.7 -27.3
endloop
endfacet
facet normal -0.52 0.81 0.26
outer loop
vertex 21.5 -5.6 -32.5
vertex 21 -6.1 -31.9
vertex 25.5 -4.7 -27.3
endloop
endfacet
facet normal -0.5 -0.54 0.67
outer loop
vertex 25.5 -4.7 -27.3
vertex 21 -6.1 -31.9
vertex 26 -5.4 -27.6
endloop
endfacet
facet normal -0.5 -0.54 0.67
outer loop
vertex 21 -6.1 -31.9
vertex 21.5 -6.9 -32.1
vertex 26 -5.4 -27.6
endloop
endfacet
endsolid air_mouse_part_2
```

<img src="images/3d-model-labelled.png" width="900" alt="Part 2 model with labels, front and back">

- The XIAO sits on top, upside down, with its header pins pointing up. That also leaves the battery pads easy to reach.
- The two touch pads are on the front.
- The MPU6050 is on the back, with its chip facing out.
- The battery hangs on its own wires.

This model shows the layout. It is not a print-ready case; I made the body by hand.

## Parts

| Part | Quantity |
|---|---|
| Seeed Studio XIAO ESP32C3 (attach the antenna that comes with it) | 1 |
| MPU6050 module (GY-521) | 1 |
| TTP223 touch pad module | 2 |
| 3.7 V LiPo battery, 800 mAh, with a protection circuit | 1 |
| Thin wire and solder | |

Leave the small solder jumpers **A** and **B** on the touch pads open.

## Circuit

<img src="images/circuit-diagram.png" width="800" alt="Part 2 circuit diagram">

| From | To |
|---|---|
| 3V3 | Pad A VCC, then Pad B VCC, then MPU6050 VCC |
| GND | Pad A GND, then Pad B GND, then MPU6050 GND |
| Pad A I/O | D1 |
| Pad B I/O | D2 |
| MPU6050 SDA | D4 |
| MPU6050 SCL | D5 |
| Battery + (red) | BAT+ under the XIAO |
| Battery − (black) | BAT− under the XIAO |

> [!WARNING]
> Check the battery's + and − before you solder, and never let the two wires touch. Swapped or shorted wires can destroy the board and make a LiPo battery catch fire. Solder the battery last.

**Charging:** plug a USB-C cable into the XIAO. It has a battery charging chip on board.

**No power switch:** when the mouse is off, it still uses a little battery. Charge it before you store it, or add a small slide switch on the red battery wire.

## Upload the code

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. In **Settings > Additional boards manager URLs**, add
   `https://espressif.github.io/arduino-esp32/package_esp32_index.json`
3. In **Boards Manager**, install **esp32 by Espressif Systems**.
4. In **Library Manager**, install **NimBLE-Arduino** by h2zero (version 2.x).
5. Open [`air_mouse_part_2.ino`](air_mouse_part_2/air_mouse_part_2.ino), choose the board **XIAO_ESP32C3** and your USB port, then click **Upload**.
6. On your computer, open Bluetooth settings and connect to **Air Mouse**.

## First-time setup

The mouse has to learn how the sensor sits in your hand. Do this once; it is saved after that.

1. Connect USB-C and open **Serial Monitor** at **115200**.
2. Hold **Pad A**, press **RESET** on the XIAO, and keep holding Pad A for 3 seconds.
3. Follow the steps on screen: hold still, tip the front **up**, then swing the front **right**.

## Controls

| Action | What to do |
|---|---|
| Move the cursor | Turn your hand |
| Left click | Tap Pad A |
| Double-click | Tap Pad A twice |
| Right click | Tap Pad B |
| Drag a window | Point at its top bar, hold Pad A, then move |
| Scroll | Point at the scroll bar, hold Pad A, then move |
| Turn off | Hold both pads for 3 seconds |
| Turn on | Hold both pads for 3 seconds |

It turns itself off after 90 seconds without use.

**On a Mac**, scroll bars hide by default. Go to **System Settings > Appearance** and set **Show scroll bars** to **Always**.

## Settings you can change

These are near the top of the code.

| Setting | Default | What it does |
|---|---|---|
| `SENSITIVITY` | `0.008` | Cursor speed |
| `DEAD_ZONE` | `200` | How much small shaking is ignored |
| `DRAG_HOLD_MS` | `300` | How long to hold before a drag can start |
| `DRAG_START` | `25` | How far to move before a drag starts |
| `POWER_HOLD_MS` | `3000` | How long to hold both pads for on or off |
| `AUTO_OFF_MS` | `90000` | Time without use before it turns off |

## Troubleshooting

| Problem | Fix |
|---|---|
| Cursor moves the wrong way | Do the first-time setup again |
| Up moves the cursor sideways | Change `ROTATE_90` (`false` to `true`, or the other way) and upload again |
| Taps turn into drags | Raise `DRAG_START` to `40` |
| Drag takes too long to start | Lower `DRAG_HOLD_MS` to `200` |
| Pads work but the cursor doesn't move | Check the MPU6050 wires: VCC, GND, SDA (D4) and SCL (D5) |
| Won't turn on | Keep both pads held for the full 3 seconds. If it still won't start, charge it over USB-C |
| The USB port disappears | The mouse has turned itself off. Hold both pads for 3 seconds, or press RESET |
