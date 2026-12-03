#include "day2.hpp"

#include <algorithm>

auto day2::reorder_commands(std::string commands, char start_position)
    -> std::string {
  auto reordered = std::string{};
  const auto length = commands.length();
  auto current_position = start_position;
  for (auto i = size_t{}; i < length; ++i) {
    const auto six_d = char_from_distance(6, current_position);
    if (auto result = std::ranges::find(commands, six_d);
        result != commands.end()) {
      reordered.push_back(*result);
      commands.erase(result);
      continue;
    }
    const auto five_d = char_from_distance(5, current_position);
    if (auto result = std::ranges::find(commands, five_d);
        result != commands.end()) {
      reordered.push_back(*result);
      commands.erase(result);
      continue;
    }
    const auto four_d = char_from_distance(4, current_position);
    if (auto result = std::ranges::find(commands, four_d);
        result != commands.end()) {
      reordered.push_back(*result);
      commands.erase(result);
      continue;
    }
    const auto three_d = char_from_distance(3, current_position);
    if (auto result = std::ranges::find(commands, three_d);
        result != commands.end()) {
      reordered.push_back(*result);
      commands.erase(result);
      continue;
    }
    const auto two_d = char_from_distance(2, current_position);
    if (auto result = std::ranges::find(commands, two_d);
        result != commands.end()) {
      reordered.push_back(*result);
      commands.erase(result);
      continue;
    }
    const auto one_d = char_from_distance(1, current_position);
    if (auto result = std::ranges::find(commands, one_d);
        result != commands.end()) {
      reordered.push_back(*result);
      commands.erase(result);
      continue;
    }
    assert(false && "Unhandled case");
  }
  assert(reordered.length() == length);
  return reordered;
}
