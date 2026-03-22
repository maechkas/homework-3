cmake_minimum_required(VERSION 3.10)
project(task2)

set(CMAKE_CXX_STANDARD 17)

add_executable(task2
        main.cpp
        src/figure.cpp
        src/circle.cpp
        src/rectangle.cpp
)

target_include_directories(task2 PRIVATE "${CMAKE_SOURCE_DIR}/include")
