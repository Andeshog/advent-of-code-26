add_library(day3_lib day3.cpp)
add_executable(day3 main.cpp)
target_link_libraries(day3 PRIVATE day3_lib)

add_executable(day3_tests day3_test.cpp)
target_link_libraries(day3_tests PRIVATE day3_lib Boost::unit_test_framework)

target_compile_definitions(day3 PRIVATE workspace="${CMAKE_SOURCE_DIR}")
