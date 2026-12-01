#include "day1.hpp"

#include <algorithm>
#include <vector>

auto day1::three_most_common(std::vector<int> ids)
    -> std::tuple<int, int, int> {
  std::ranges::sort(ids);
  ids.push_back(0);
  auto first_streak = 1;
  auto first = 0;
  auto second_streak = 1;
  auto second = 0;
  auto third_streak = 1;
  auto third = 0;
  auto latest = 0;
  auto streak = 1;

  for (auto id : ids) {
    //
    // Compare against last, increment if equal (streak)
    //
    if (id == latest) {
      ++streak;
      continue;
    }
    //
    // New number, reset streak and see if id is top three
    //
    if (streak > first_streak) {
      third = second;
      third_streak = second_streak;
      second = first;
      second_streak = first_streak;
      first = latest;
      first_streak = streak;
    } else if (streak > second_streak) {
      third = second;
      third_streak = second_streak;
      second = latest;
      second_streak = streak;
    } else if (streak > third_streak) {
      third = latest;
      third_streak = streak;
    }
    streak = 1;
    latest = id;
  }
  return {first, second, third};
}
