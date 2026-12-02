add_library(day1_lib day1.cpp)
add_executable(day1 main.cpp)
target_link_libraries(day1 PRIVATE day1_lib)

add_executable(tests day1_test.cpp)
target_link_libraries(tests PRIVATE day1_lib Boost::unit_test_framework)

target_compile_definitions(day1 PRIVATE workspace="${CMAKE_SOURCE_DIR}")
