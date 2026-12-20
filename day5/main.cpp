#include <print>

#include "day5.hpp"

namespace {

constexpr auto append_one = [](int x) { return x * 10 + 1; };
constexpr auto append_eight = [](int x) { return x * 10 + 8; };
constexpr auto mul_by_six = [](int x) { return x * 6; };
constexpr auto mul_by_seven = [](int x) { return x * 7; };
constexpr auto div_by_three = [](int x) { return x / 3; };
constexpr auto pop_last = [](int x) { return x / 10; };
auto replace_one_with_nine = [](int x) {
  auto s = std::to_string(x);
  return std::stoi(day5::replace_digit(s, '1', '9'));
};
auto replace_zero_with_five = [](int x) {
  auto s = std::to_string(x);
  return std::stoi(day5::replace_digit(s, '0', '5'));
};

}  // namespace

auto main() -> int {
  const auto ops = std::vector<day5::Op>{
      append_one,   append_eight,          mul_by_six,
      mul_by_seven, div_by_three,          day5::to_octal,
      pop_last,     replace_one_with_nine, replace_zero_with_five};
  const auto summed = day5::every_reachable_number_summed(ops);
  std::println("{}", summed);
}
