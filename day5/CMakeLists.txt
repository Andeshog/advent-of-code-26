add_library(day5_lib day5.cpp)
add_executable(day5 main.cpp)
target_link_libraries(day5 PRIVATE day5_lib)

add_executable(day5_tests day5_test.cpp)
target_link_libraries(day5_tests PRIVATE day5_lib Boost::unit_test_framework)

target_compile_definitions(day5 PRIVATE workspace="${CMAKE_SOURCE_DIR}")
