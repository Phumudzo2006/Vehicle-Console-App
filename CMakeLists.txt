cmake_minimum_required(VERSION 3.16)

project(Q2 VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(Q2
    main.cpp
    vehicle.cpp
    vehicle.h
    passengervehicle.cpp
    passengervehicle.h
    transportvehicle.cpp
    transportvehicle.h
    filewriter.cpp
    filewriter.h
)

target_link_libraries(Q2 PRIVATE Qt6::Core)