#include "day6.hpp"

#include <print>
#include <ranges>
#include <set>
#include <unordered_map>

namespace {

auto parse_light(const std::string& i) -> int { return std::stoi(i); }

auto parse_connections(const std::string& i) -> std::vector<int> {
  auto dash = i.find('-');
  auto connections = i.substr(dash + 1);
  return std::views::split(connections, ',')  //
         | std::views::transform([](auto&& piece) {
             return std::stoi(std::string(piece.begin(), piece.end()));
           })  //
         | std::ranges::to<std::vector>();
}

}  // namespace

auto day6::find_center(const std::vector<std::string>& instructions) -> int {
  //
  // Parse lights and connections
  //
  auto lights = std::unordered_map<int, std::set<int>>{};
  for (const auto& i : instructions) {
    auto key = parse_light(i);
    auto connections = parse_connections(i);
    for (auto n : connections) {
      lights[key].insert(n);
      lights[n].insert(key);
    }
  }

  //
  // Peel off layers until only one value is left
  //
  while (lights.size() > 1) {
    auto ring = std::vector<int>{};
    for (const auto& [key, c] : lights) {
      if (c.size() < 4) {
        ring.push_back(key);
      }
    }

    for (const auto r : ring) {
      auto s = lights.at(r);
      for (const auto n : s) {
        lights.at(n).erase(r);
      }
      lights.erase(r);
    }
  }

  return lights.begin()->first;
}
