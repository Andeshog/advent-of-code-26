#ifndef ADVENT_OF_CODE_DAY_1_HPP
#define ADVENT_OF_CODE_DAY_1_HPP

#include <tuple>
#include <vector>

namespace day1 {

[[nodiscard]] auto three_most_common(std::vector<int> ids)
    -> std::tuple<int, int, int>;

[[nodiscard]] auto three_least_common(std::vector<int> ids)
    -> std::tuple<int, int, int>;

}  // namespace day1

#endif
