#ifndef ADVENT_OF_CODE_DAY_1_HPP
#define ADVENT_OF_CODE_DAY_1_HPP

#include <algorithm>
#include <cassert>
#include <functional>
#include <ranges>
#include <tuple>
#include <vector>

namespace day1 {

struct Chunk {
  int value;
  size_t length;
};

template <std::size_t N, typename T, typename Comp = std::ranges::greater>
[[nodiscard]] auto n_common_product(std::vector<T> in) -> T {
  std::ranges::sort(in);
  auto chunks = std::array<Chunk, N>{};
  auto transformed_chunks =                            //
      in                                               //
      | std::views::chunk_by(std::ranges::equal_to{})  //
      | std::views::transform([](auto chunk) {
          return Chunk{.value = chunk.front(),
                       .length = std::ranges::size(chunk)};
        });
  std::ranges::partial_sort_copy(transformed_chunks, chunks, Comp{},
                                 &Chunk::length, &Chunk::length);

  static_assert(chunks.size() == N);
  return std::ranges::fold_left(chunks | std::views::transform(&Chunk::value),
                                T{1}, std::multiplies<T>{});
}

[[nodiscard]] auto three_most_common(std::vector<int> ids)
    -> std::tuple<int, int, int>;

[[nodiscard]] auto three_least_common(std::vector<int> ids)
    -> std::tuple<int, int, int>;

}  // namespace day1

#endif
