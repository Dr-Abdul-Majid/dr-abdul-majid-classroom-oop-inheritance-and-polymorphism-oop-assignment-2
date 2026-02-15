cmake_minimum_required(VERSION 3.10)
project(OOPAssignment2)

set(CMAKE_CXX_STANDARD 17)

include_directories(src)

add_executable(runTests
    src/Circle.cpp
    src/Rectangle.cpp
    tests/test_shapes.cpp
)
