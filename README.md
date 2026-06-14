# Scrim Image Processor

This project is an image processor and manipulator built in C++. The program operates by reading 
and executing sequential image processing commands defined in custom script files (.scrim), enabling 
automated manipulation of image files through a command-driven approach.


## Features
The processor supports a wide range of image manipulation operations, categorized as follows:
* **File Operations** – Open images, Save images, and create Blank canvases.
* **Geometric Transformations** – Crop, Resize, Scaleup, Rotate (Left/Right), Slide, and Move.
* **Mirroring** – Horizontal (H_Mirror) and Vertical (V_Mirror) reflections.
* **Color Manipulation** – Convert to grayscale (Gray_Scale), Invert colors, Fill areas, and Replace specific colors.
* **Image Composition** – Overlay or add images together (Add) and chain multiple transformations sequentially (Chain).

## Dev Stack
* C++

## Running
Compile the source code using CMake
```bash
mkdir build
cd build
cmake ..
make
```
Run the program by providing a script as an argument
```bash
./runscrim.exe ../scrims/basic_open1.scrim
```
Run the tests by executing
```bash
./tester.exe
```
