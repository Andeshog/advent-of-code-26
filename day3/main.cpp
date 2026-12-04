#include <algorithm>
#include <cassert>
#include <cstddef>
#include <fstream>
#include <ios>
#include <print>
#include <ranges>
#include <vector>

#include "day3.hpp"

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
  const auto length = vec.front().length();
  assert(std::ranges::all_of(
      vec, [&length](auto a) { return a.length() == length; }));
  return vec;
}

}  // namespace

auto main() -> int {
  const auto filename = std::format("{}/day3/input.txt", workspace);
  const auto input = read_input(filename);
  std::println("{}", input);
  const auto squares = day3::find_squares(input);
  std::println("num squares: {}", squares.size());
  const auto& fs = squares.front();
  std::println(
      "square 1 (top left point): \n column: {}\n row_index: {}\n side_length: "
      "{}",
      fs.column, fs.row_index, fs.side_length);
}
