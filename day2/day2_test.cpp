#include "day2.hpp"

#include <string_view>

#define BOOST_TEST_MODULE Day2Tests

#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(day2_suite)

BOOST_AUTO_TEST_CASE(correct_distance_traveled) {
  struct TestCase {
    std::string_view commands;
    int expected_distance;
  };

  const auto test_cases = std::array{
      TestCase{.commands = "roygbv", .expected_distance = 11},
      TestCase{.commands = "vbgyor", .expected_distance = 30},
      TestCase{.commands = "vvvvvv", .expected_distance = 35},
  };

  for (const auto& test_case : test_cases) {
    const auto dist = day2::distance_traveled(test_case.commands);
    BOOST_TEST(test_case.expected_distance == dist);
  }
}

BOOST_AUTO_TEST_CASE(char_from_distance) {
  struct TestCase {
    char current;
    int distance;
    char expected;
  };

  const auto test_cases = std::array{
      TestCase{.current = 'r', .distance = 6, .expected = 'r'},
      TestCase{.current = 'o', .distance = 5, .expected = 'r'},
  };

  for (const auto& tc : test_cases) {
    BOOST_TEST(day2::char_from_distance(tc.distance, tc.current) ==
               tc.expected);
  }
}

BOOST_AUTO_TEST_CASE(correct_distance_traveled_reordered) {
  struct TestCase {
    std::string commands;
    int expected_distance;
  };

  const auto test_cases = std::array{
      TestCase{.commands = "rybryb", .expected_distance = 32},
      TestCase{.commands = "vrvbvg", .expected_distance = 33},
      TestCase{.commands = "groovyyoyo", .expected_distance = 55},
      TestCase{.commands = "roygbvroygbvroygbv", .expected_distance = 103},
  };

  for (const auto& test_case : test_cases) {
    const auto reordered = day2::reorder_commands(test_case.commands, 'r');
    const auto dist = day2::distance_traveled(reordered);
    BOOST_TEST(test_case.expected_distance == dist);
  }
}

BOOST_AUTO_TEST_SUITE_END()
