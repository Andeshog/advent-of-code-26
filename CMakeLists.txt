cmake_minimum_required(VERSION 4.4)
project(advent_of_code_26)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(day1_lib day1/day1.cpp)
add_executable(day1 day1/main.cpp)
target_link_libraries(day1 PRIVATE day1_lib)
add_executable(day1_test day1/day1_test.cpp)
target_link_libraries(day1_test PRIVATE day1_lib)

target_compile_definitions(day1 PRIVATE workspace="${CMAKE_SOURCE_DIR}")

