cmake_minimum_required(VERSION 3.10)
project(task1)

set(CMAKE_CXX_STANDARD 17)

add_executable(task1
        main.cpp
        src/figure.cpp
        src/circle.cpp
        src/rectangle.cpp
        include/figure1.h
        include/circle1.h
        include/rectangle1.h
)