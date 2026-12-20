#include "day5.hpp"

#define BOOST_TEST_MODULE Day3Tests

#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(day5_suite)

BOOST_AUTO_TEST_CASE(octal) {
  struct TestCase {
    int decimal;
    int expected_octal;
  };

  const auto test_cases = std::array{
      TestCase{.decimal = 156, .expected_octal = 234},
      TestCase{.decimal = 8, .expected_octal = 10},
      TestCase{.decimal = 64, .expected_octal = 100},
  };

  for (const auto& test_case : test_cases) {
    auto octal = day5::to_octal(test_case.decimal);
    BOOST_TEST(octal == test_case.expected_octal);
  }
}

BOOST_AUTO_TEST_CASE(digit_replace) {
  struct TestCase {
    std::string num;
    char old_digit;
    char new_digit;
    std::string expected;
  };

  const auto test_cases = std::array{
      TestCase{.num = "12345",
               .old_digit = '2',
               .new_digit = '6',
               .expected = "16345"},
      TestCase{.num = "1233337",
               .old_digit = '3',
               .new_digit = '6',
               .expected = "1266667"},
  };

  for (const auto& test_case : test_cases) {
    auto out = day5::replace_digit(test_case.num, test_case.old_digit,
                                   test_case.new_digit);
    BOOST_TEST(out == test_case.expected);
  }
}

BOOST_AUTO_TEST_SUITE_END()
