add_library(day2_lib day2.cpp)
add_executable(day2 main.cpp)
target_link_libraries(day2 PRIVATE day2_lib)

add_executable(day2_tests day2_test.cpp)
target_link_libraries(day2_tests PRIVATE day2_lib Boost::unit_test_framework)

target_compile_definitions(day2 PRIVATE workspace="${CMAKE_SOURCE_DIR}")
