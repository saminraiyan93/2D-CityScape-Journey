# 2D CityScape: A Day-to-Night Journey

A 2D animated cityscape developed using **C++ and OpenGL (GLUT)** as part of the Computer Graphics course.

The project presents a small urban environment with animated vehicles, drifting clouds, buildings, streetlights, and other city elements. It features an automatic day-to-night transition, along with interactive controls that allow users to change the lighting conditions and animation speed.

## Overview

The cityscape is designed using OpenGL's primitive drawing operations, including points, lines, polygons, and quadrilaterals. Individual objects are created through separate functions and combined to construct the complete urban scene.

The environment transitions between daytime and nighttime, changing the sky, buildings, clouds, and lighting elements to reflect the different conditions.

## Features

### City Environment
- 14 building structures forming the city skyline.
- A central tower featuring an antenna and warning beacon.
- Roads, sidewalks, lane markings, and a zebra crossing.
- Bus stop with a shelter, seating, and signboard.
- Streetlights, traffic signals, trees, bushes, a shop, a bench, and a waste bin.

### Animation
- Continuously moving bus.
- Two animated cars moving in opposite directions.
- Three independently drifting clouds.
- Automatic animation updates using GLUT timer callbacks.
- Adjustable animation speed through mouse interactions.

### Day and Night Cycle
- Automatic transition between day and night every 5 seconds.
- Dynamic sky color changes.
- Sun transforms into a moon during nighttime.
- Building colors change to reflect nighttime conditions.
- Building windows, tower lights, beacon, and streetlights can be illuminated.

### Interactive Controls

| Input | Action |
|---|---|
| `N` | Switch to nighttime and turn on all lights. |
| `D` | Switch to daytime and turn off all lights. |
| `C` | Toggle the automatic day-night cycle. |
| `B` | Toggle the tower beacon. |
| `T` | Toggle the tower windows. |
| `W` | Toggle building windows. |
| `L` | Toggle both streetlights. |
| Left Mouse Button | Increase animation speed. |
| Right Mouse Button | Decrease animation speed. |

**Note:** Manual day/night switching disables the automatic cycle. Press `C` to enable or disable the automatic cycle again.

## Technologies Used

- **Language:** C++
- **Graphics Library:** OpenGL
- **Windowing and Animation:** GLUT
- **Mathematics:** C++ Math Library (`math.h`)
- **Development Environment:** Code::Blocks

## Graphics Concepts Implemented

- 2D coordinate systems and orthographic projection.
- Geometric primitives using `GL_QUADS`, `GL_POLYGON`, and `GL_LINES`.
- RGB color manipulation.
- Object composition using modular drawing functions.
- Matrix transformations using `glTranslatef()`.
- Matrix stack operations using `glPushMatrix()` and `glPopMatrix()`.
- Timer-based animation and continuous rendering.
- Keyboard and mouse event handling.

## Getting Started

### Prerequisites

To build and run this project, you need:

- Windows operating system.
- Code::Blocks with a compatible C++ compiler (such as MinGW).
- OpenGL development libraries.
- GLUT or FreeGLUT development libraries properly configured in your environment.

### Running the Project

1. Clone this repository:

   ```bash
   git clone <repository-url>
   ```

2. Open the project source file in Code::Blocks.

3. Make sure the OpenGL and GLUT/FreeGLUT include and linker configurations are set up correctly.

4. Build and run the project.

5. Use the keyboard and mouse controls to interact with the cityscape.

## Project Purpose

This project was developed to gain practical experience with fundamental computer graphics concepts and their application in creating an animated 2D environment.

It demonstrates how geometric primitives, coordinate transformations, color manipulation, and event-driven animation can be combined to build an interactive graphical scene using C++ and OpenGL.

---

**Course:** Computer Graphics  
**Project:** 2D CityScape: A Day-to-Night Journey  
**Language:** C++