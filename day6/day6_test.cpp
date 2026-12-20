#include "day6.hpp"

#define BOOST_TEST_MODULE Day3Tests

#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(day6_suite)

BOOST_AUTO_TEST_CASE(test) {
  struct TestCase {};

  const auto test_cases = std::array{
      TestCase{},
  };

  for (const auto& test_case : test_cases) {
    BOOST_TEST(true);
  }
}

BOOST_AUTO_TEST_SUITE_END()
