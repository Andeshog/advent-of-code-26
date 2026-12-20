#include "day5.hpp"

#include <queue>
#include <set>
#include <string>
#include <vector>

auto day5::replace_digit(std::string s, char old, char r) -> std::string {
  std::ranges::replace(s, old, r);
  return s;
}

auto day5::every_three_step_reachable_number_summed(const std::vector<Op>& ops)
    -> int {
  auto results = std::set<int>{0};
  for (const auto& op1 : ops) {
    auto x1 = op1(0);
    results.insert(x1);
    for (const auto& op2 : ops) {
      auto x2 = op2(x1);
      results.insert(x2);
      for (const auto& op3 : ops) {
        auto x3 = op3(x2);
        results.insert(x3);
      }
    }
  }

  return std::ranges::fold_left(results, 0, std::plus{});
}

auto day5::every_reachable_number_summed(const std::vector<Op>& ops) -> int {
  auto results = std::set<int>{0};
  auto worklist = std::queue<int>{};
  worklist.push(0);

  while (!worklist.empty()) {
    auto x = worklist.front();
    worklist.pop();

    for (const auto& op : ops) {
      auto y = op(x);

      if (y > 9999) {
        continue;
      }

      if (results.insert(y).second) {
        worklist.push(y);
      }
    }
  }
  return std::ranges::fold_left(results, 0, std::plus{});
}
