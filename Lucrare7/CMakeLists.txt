
cmake_minimum_required(VERSION 3.16)

project(Lab7 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Lab7
    main.cpp
    Rectangle.cpp
    Triangle.cpp
    Drawing.cpp
)

target_compile_options(Lab7 PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
