cmake_minimum_required(VERSION 4.4)
project(advent_of_code_26)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Boost 1.70 REQUIRED CONFIG COMPONENTS unit_test_framework)

add_subdirectory(day1)
add_subdirectory(day2)
add_subdirectory(day3)
