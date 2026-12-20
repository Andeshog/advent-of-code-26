#include <algorithm>
#include <cstdlib>
#include <functional>
#include <string>
#include <vector>

namespace day5 {

using Op = std::function<int(int)>;

auto replace_digit(std::string s, char old, char r) -> std::string;

constexpr auto to_octal(int num) -> int {
  auto octal = 0;
  auto place = 1;
  while (num > 0) {
    octal += (num % 8) * place;
    place *= 10;
    num /= 8;
  }
  return octal;
}

auto every_three_step_reachable_number_summed(const std::vector<Op>& ops)
    -> int;
auto every_reachable_number_summed(const std::vector<Op>& ops) -> int;

}  // namespace day5
