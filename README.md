# Smart Home Device Manager

A menu-driven C++ console application for managing a collection of simulated
smart-home devices. I created this as an individual university object-oriented
programming project.

## Features

- Represents security cameras, thermostats, smart speakers and smart lights.
- Activates, deactivates and displays information for all devices.
- Supports device-specific interactions through runtime polymorphism.
- Allows users to add and interact with devices through a terminal menu.
- Stores different device types in one `vector<unique_ptr<CDevice>>`.

## Concepts demonstrated

- Abstract base classes and pure virtual functions
- Inheritance, encapsulation and method overriding
- Runtime polymorphism
- STL vectors and iterators
- `unique_ptr` ownership and automatic resource cleanup
- Input validation and defensive checks
- Visual Studio memory-leak checks on Windows

## Project structure

```text
src/
  CDevice.*             Abstract base class
  CSecurityCamera.*     Security camera implementation
  CSmartLight.*         Smart-light implementation
  CSmartSpeaker.*       Smart-speaker implementation
  CThermostat.*         Thermostat implementation
  DeviceFunctions.*     Menu and device-management operations
  Main.cpp              Application entry point
```

## Build and run

The project requires a C++17 compiler and CMake 3.16 or newer.

```bash
cmake -S . -B build
cmake --build build
./build/smart_home_device_manager
```

On Windows, the final command will normally be:

```powershell
.\build\Debug\smart_home_device_manager.exe
```

## Example workflow

1. View the preloaded devices.
2. Activate one device or all devices.
3. Change a light's brightness and colour, a speaker's volume, or a
   thermostat's target temperature.
4. Add another device through the terminal menu.
5. Exit the application.

## Background

The original project was developed in Visual Studio. This repository adds a
portable CMake build and small input-safety improvements while preserving the
original object-oriented design.

