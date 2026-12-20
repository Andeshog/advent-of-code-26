cmake_minimum_required(VERSION 4.4)
project(advent_of_code_26)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Boost 1.70 REQUIRED CONFIG COMPONENTS unit_test_framework)

option(ENABLE_SANITIZERS "Build with AddressSanitizer + UBSan" ON)

if(ENABLE_SANITIZERS)
  add_compile_options(-fsanitize=address,undefined -fno-omit-frame-pointer)
  add_link_options(-fsanitize=address,undefined)
endif()

add_subdirectory(day1)
add_subdirectory(day2)
add_subdirectory(day3)
add_subdirectory(day5)
add_subdirectory(day6)
