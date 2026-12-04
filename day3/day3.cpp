#include "day3.hpp"

#include <algorithm>
#include <cassert>
#include <ranges>

auto day3::find_squares(const std::vector<std::string> colums)
    -> std::vector<Square> {
  assert(colums.size() > 0);
  const auto length = colums.front().length();
  assert(std::ranges::all_of(
      colums, [&length](auto a) { return a.length() == length; }));
  const auto num_columns = colums.size();
  auto squares = std::vector<Square>{};
  for (const auto& [col_num, line] : std::views::enumerate(colums)) {
    for (const auto [r1, top_left] : std::views::enumerate(line)) {
      if (top_left == tree) {
        for (const auto [r2, top_right] :
             std::views::enumerate(line) | std::views::drop(r1 + 1)) {
          if (top_right == tree) {
            auto side_length = r2 - r1;
            if ((col_num + side_length) > (num_columns - 1)) {
              break;
            }
            if (colums[col_num + side_length][r1] != tree) {
              continue;
            }
            if (colums[col_num + side_length][r2] == tree) {
              squares.emplace_back(
                  Square{.column = static_cast<size_t>(col_num),
                         .row_index = static_cast<size_t>(r1),
                         .side_length = static_cast<size_t>(side_length)});
            }
          }
        }
      }
    }
  }
  return squares;
}
