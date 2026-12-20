add_library(day6_lib day6.cpp)
add_executable(day6 main.cpp)
target_link_libraries(day6 PRIVATE day6_lib)

add_executable(day6_tests day6_test.cpp)
target_link_libraries(day6_tests PRIVATE day6_lib Boost::unit_test_framework)

target_compile_definitions(day6 PRIVATE workspace="${CMAKE_SOURCE_DIR}")
