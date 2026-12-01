#include "day1.hpp"

#include <cassert>
#include <print>

auto main() -> int {
  const auto ids1 = std::vector<int>{1, 1, 1, 2, 3, 4, 5, 5, 5, 5, 5, 7, 7};
  const auto ids2 =
      std::vector<int>{2, 3, 2, 7, 7, 7, 8, 9, 9, 9, 19, 19, 19, 19, 29};
  auto [a, b, c] = day1::three_most_common(ids1);
  auto [d, e, f] = day1::three_most_common(ids2);
  assert((a * b * c) == (1 * 5 * 7));
  assert((d * e * f) == (7 * 9 * 19));
  std::println("tests passed");
}
