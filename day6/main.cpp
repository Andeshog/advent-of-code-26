#include <algorithm>
#include <cassert>
#include <cstddef>
#include <fstream>
#include <ios>
#include <print>
#include <vector>

#include "day6.hpp"

namespace {

auto read_input(const std::string& filename) -> std::vector<std::string> {
  std::ifstream input(filename, std::ios::in);
  auto vec = std::vector<std::string>{};
  if (!input.is_open()) {
    std::println("failed to open {}", filename);
    return vec;
  }
  std::string content{};
  while (std::getline(input, content)) {
    vec.push_back(content);
  }
  assert(vec.size() > 0);
  return vec;
}

}  // namespace

auto main() -> int {
  const auto filename = std::format("{}/day6/input.txt", workspace);
  const auto input = read_input(filename);
  const auto center = day6::find_center(input);
  std::println("{}", center);
}
