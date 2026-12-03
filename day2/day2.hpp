#include <algorithm>
#include <iterator>
#include <string_view>

namespace day2 {

static constexpr auto order = std::string_view{"roygbv"};

constexpr auto single_distance(char current, char command) -> int {
  auto d = std::ranges::distance(std::ranges::find(order, current),
                                 std::ranges::find(order, command));
  if (d <= 0) {
    d += 6;
  }
  return d;
}

constexpr auto distance_traveled(std::string_view commands) -> int {
  auto current_position = 'r';
  auto distance = 0;
  for (auto c : commands) {
    distance += single_distance(current_position, c);
    current_position = c;
  }
  return distance;
}

auto reorder_commands(std::string_view commands) -> std::string_view;

}  // namespace day2
