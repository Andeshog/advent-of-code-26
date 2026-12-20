#include "day6.hpp"

#define BOOST_TEST_MODULE Day3Tests

#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(day6_suite)

BOOST_AUTO_TEST_CASE(test) {
  struct TestCase {
    std::vector<std::string> input;
    int expected_center;
  };

  const auto test_cases = std::array{
      TestCase{
          .input = std::vector<std::string>{"7-8", "6-9,8", "1-4,6", "5-7,6,2",
                                            "9-2,4", "3-1", "8-3"},
          .expected_center = 6},
  };

  for (const auto& test_case : test_cases) {
    auto center = day6::find_center(test_case.input);
    BOOST_TEST(center == test_case.expected_center);
  }
}

BOOST_AUTO_TEST_SUITE_END()
