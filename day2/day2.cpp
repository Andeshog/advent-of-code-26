#include "day2.hpp"

#include <algorithm>

auto day2::reorder_commands(std::string commands, char start_position)
    -> std::string {
  std::ranges::sort(commands, [start_position](char a, char b) {
    return single_distance(start_position, a) >
           single_distance(start_position, b);
  });
  return commands;
}
