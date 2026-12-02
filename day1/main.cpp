#include <fstream>
#include <ios>
#include <print>
#include <vector>

#include "day1.hpp"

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
  auto product_most = day1::n_common_product<3>(input);
  std::println("Most common -> product: {}", product_most);
  auto product_least = day1::n_common_product<3, int, std::ranges::less>(input);
  std::println("Least common -> product: {}", product_least);
}
