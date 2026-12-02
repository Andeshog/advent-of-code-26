#include <functional>
#define BOOST_TEST_MODULE Day1Tests

#include <boost/test/unit_test.hpp>
#include <cassert>

#include "day1.hpp"

namespace {}  // namespace

BOOST_AUTO_TEST_SUITE(day1_suite)

BOOST_AUTO_TEST_CASE(three_most_common) {
  const auto ids1 = std::vector<int>{1, 1, 1, 2, 3, 4, 5, 5, 5, 5, 5, 7, 7};
  const auto ids2 =
      std::vector<int>{2, 3, 2, 7, 7, 7, 8, 9, 9, 9, 19, 19, 19, 19, 29};
  auto prod = day1::n_common_product<3>(ids1);
  BOOST_TEST(prod == (1 * 5 * 7));
  auto prod2 = day1::n_common_product<3>(ids2);
  BOOST_TEST(prod2 == (7 * 9 * 19));
}

BOOST_AUTO_TEST_CASE(three_least_common) {
  const auto ids1 = std::vector<int>{9, 3, 3, 8, 6, 4, 4, 4, 8, 6, 6, 6, 6};
  auto prod = day1::n_common_product<3, int, std::ranges::less>(ids1);
  BOOST_TEST(prod == (9 * 3 * 8));
}

BOOST_AUTO_TEST_SUITE_END()
