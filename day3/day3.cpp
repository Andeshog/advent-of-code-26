#include "day3.hpp"

#include <algorithm>
#include <cassert>
#include <cmath>
#include <print>
#include <ranges>

auto day3::find_squares(const std::vector<std::string> colums)
    -> std::vector<Square> {
  assert(colums.size() > 0);
  const auto length = std::ssize(colums.front());
  assert(std::ranges::all_of(
      colums, [&length](auto a) { return a.length() == length; }));
  const auto num_columns = std::ssize(colums);
  auto squares = std::vector<Square>{};
  for (const auto& [col_num, line] : std::views::enumerate(colums)) {
    for (const auto [r1, top_left] : std::views::enumerate(line)) {
      if (top_left == tree) {
        //
        // Check for squares (gridlike)
        //
        for (const auto [r2, top_right] :
             std::views::enumerate(line) | std::views::drop(r1 + 1)) {
          if (top_right == tree) {
            auto side_length = r2 - r1;
            if ((col_num + side_length) > (num_columns - 1)) {
              continue;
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
        //
        // Check for squares (rotated)
        //
        for (auto [y, x] : std::views::cartesian_product(
                 std::views::iota(col_num + 1, num_columns),
                 std::views::iota(0, r1))) {
          auto candidate = colums[y][x];
          if (candidate == tree) {
            auto difference_x = r1 - x;
            auto difference_y = y - col_num;
            if (r1 + difference_y > length - 1) {
              continue;
            }
            if (col_num + difference_x > num_columns - 1) {
              continue;
            }
            if (col_num + difference_y + difference_x > num_columns - 1) {
              continue;
            }
            if (colums[col_num + difference_x][r1 + difference_y] == tree) {
              if (colums[col_num + difference_y + difference_x]
                        [r1 + difference_y - difference_x] == tree) {
                squares.emplace_back(
                    Square{.column = static_cast<size_t>(col_num),
                           .row_index = static_cast<size_t>(r1),
                           .side_length = static_cast<size_t>(
                               std::hypot(difference_x, difference_y))});
              }
            }
          }
        }
      }
    }
  }
  return squares;
}
