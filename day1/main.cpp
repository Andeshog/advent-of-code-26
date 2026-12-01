#include "day1.hpp"

#include <algorithm>
#include <fstream>
#include <ios>
#include <print>
#include <vector>

namespace {

auto read_input(const std::string& filename) -> std::vector<int> {
  std::ifstream input(filename, std::ios::in);
  auto vec = std::vector<int>{};
  if (!input.is_open()) {
    std::println("failed to open {}", filename);
    return vec;
  }
  std::string content{};
  while (std::getline(input, content)) {
    auto num = int{};
    auto [ptr, ec] =
        std::from_chars(content.data(), content.data() + content.size(), num);
    if (ec == std::errc()) {
      vec.push_back(num);
    }
  }
  return vec;
}

}  // namespace

auto main() -> int {
  const auto filename = std::format("{}/day1/input.txt", workspace);
  const auto input = read_input(filename);
  auto [first, second, third] = day1::three_most_common(input);
  auto product = first * second * third;
  std::println("{}, {}, {}, product: {}", first, second, third, product);
}
