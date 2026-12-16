# Mechanical-Car
- Project for Car
Project Overview

This project is our group's implementation of the TCES 203 Mechanum Car Project, developed in C++. It simulates the basic functionality of a Mechanum-wheeled vehicle through a modular software design.

The program includes a motor driver abstraction, car movement controller, 2D coordinate-based simulator, and camera functionality. Users can control the simulated vehicle through a menu-driven interface, specifying movement direction, speed, and distance.
Compilation and Execution

The project requires a C++ compiler (such as MSYS2 MinGW) supporting C++14.

1. Compile the program

Open PowerShell in the project directory and execute:

g++ -std=c++14 *.cpp -o CarSimu.exe

This command:

    Uses the GNU C++ compiler (g++).

    Enables the C++14 standard.

    Compiles all .cpp source files in the directory.

    Links the compiled files into an executable named CarSimu.exe.

2. Run the executable

.\CarSimu.exe

Recompile the program after making changes to the source files.
Project Architecture

The project is organized into separate classes to improve code readability, maintainability, and modularity.
1. Motor (Motor.h / Motor.cpp)

The Motor class represents an individual DC motor controlled through an L298N motor driver abstraction.

Each motor maintains the following attributes:

    Motor ID

    Motor speed (0–255)

    Motor direction (Forward, Backward, or Stopped)

    Motor name

The class provides methods for setting and retrieving motor properties. Speed values are clamped between 0 and 255 to maintain valid operating limits.

The default vehicle name, MECHANUM-CAR, is maintained internally rather than exposed as a user-modifiable property.
2. Car (Car.h / Car.cpp)

The Car class manages the vehicle's four motors:

    Front Left

    Front Right

    Rear Left

    Rear Right

It coordinates individual motor states to simulate Mechanum vehicle movement, providing the following operations:

    moveForward()

    moveBackward()

    turnLeft()

    turnRight()

    stop()

The class acts as an abstraction between individual motor operations and the higher-level simulator.

It also integrates the Camera class, providing methods to start streaming, stop streaming, and capture frames without exposing the camera's internal implementation to the simulator.
3. Camera (Camera.h / Camera.cpp)

The Camera class provides a basic software representation of a vehicle-mounted camera.

Its primary functionality includes:

    startStream() – Enables camera streaming.

    stopStream() – Disables camera streaming.

    captureFrame(x, y) – Simulates capturing an image at the vehicle's current coordinates.

The camera maintains an internal streaming state to prevent frame captures when the camera is disabled.

By separating camera functionality into its own class, the implementation keeps the Car class organized while allowing camera operations to be accessed through the vehicle controller.
4. Simulator (Simulator.h / Simulator.cpp)

The Simulator class manages the vehicle's position and orientation within a two-dimensional coordinate system.

It maintains three primary attributes:

    X-coordinate: Horizontal position.

    Y-coordinate: Vertical position.

    Direction: Current orientation (North, South, East, or West).

The simulator communicates with the Car class to execute movement commands and update the vehicle's position.

Coordinate updates follow these directional conventions:
Direction	Coordinate Change
North	Y increases (+Y)
South	Y decreases (-Y)
East	X increases (+X)
West	X decreases (-X)

Forward and backward movements update the coordinates according to the vehicle's current orientation. Left and right turns update its direction without changing its position.

The Simulator class also provides functionality to display the current coordinates and orientation.
5. Main (main.cpp)

The main function serves as the program's entry point and provides a menu-driven interface for user interaction.

Users can select movement operations, specify motor speed and movement distance, and control the camera.

The menu supports the following operations:
Selection	Operation
1	Move Forward
2	Move Backward
3	Turn Left
4	Turn Right
5	Stop
6	Start Camera
7	Stop Camera
8	Capture Camera Frame
9	Exit Program

The interface operates through a continuous loop, allowing users to execute multiple commands until they choose to exit.
Design Approach

The project follows an object-oriented programming approach, separating hardware abstractions, vehicle control, simulation logic, and user interaction into independent classes.

Each class has a distinct responsibility:

    Motor: Manages individual motor properties and behavior.

    Car: Coordinates the four motors and camera.

    Camera: Handles camera streaming and frame capture.

    Simulator: Maintains vehicle position and orientation.

    Main: Handles user input and program execution.

This structure reduces dependencies between components, improves code organization, and makes individual classes easier to maintain and extend.
