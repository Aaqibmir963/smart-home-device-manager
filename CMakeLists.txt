cmake_minimum_required(VERSION 3.16)

project(smart_home_device_manager LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(smart_home_device_manager
    src/Main.cpp
    src/CDevice.cpp
    src/CSecurityCamera.cpp
    src/CSmartLight.cpp
    src/CSmartSpeaker.cpp
    src/CThermostat.cpp
    src/DeviceFunctions.cpp
)

target_include_directories(smart_home_device_manager PRIVATE src)

