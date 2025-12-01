cmake_minimum_required(VERSION 3.26)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

project(AOC2025 LANGUAGES CXX)

add_executable(day1 "${CMAKE_SOURCE_DIR}/day1/main.cpp")