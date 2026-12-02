#include "day1.hpp"

#include <algorithm>
#include <cassert>
#include <cstddef>
#include <functional>
#include <print>
#include <ranges>
#include <vector>

auto day1::three_most_common(std::vector<int> ids)
    -> std::tuple<int, int, int> {
  std::ranges::sort(ids);
  auto chunks = std::array<Chunk, 3>{};
  auto eq_to = std::ranges::equal_to{};
  auto transformed_chunks =          //
      ids                            //
      | std::views::chunk_by(eq_to)  //
      | std::views::transform([](auto chunk) {
          return Chunk{.value = chunk.front(),
                       .length = std::ranges::size(chunk)};
        });
  std::ranges::partial_sort_copy(transformed_chunks, chunks, std::greater{},
                                 &Chunk::length, &Chunk::length);

  assert(chunks.size() == 3);
  return {chunks[0].value, chunks[1].value, chunks[2].value};
}

auto day1::three_least_common(std::vector<int> ids)
    -> std::tuple<int, int, int> {
  std::ranges::sort(ids);
  auto chunks = std::array<Chunk, 3>{};
  auto eq_to = std::ranges::equal_to{};

  auto transformed_chunks =          //
      ids                            //
      | std::views::chunk_by(eq_to)  //
      | std::views::transform([](auto chunk) {
          return Chunk{.value = chunk.front(),
                       .length = std::ranges::size(chunk)};
        });
  std::ranges::partial_sort_copy(transformed_chunks, chunks, std::less{},
                                 &Chunk::length, &Chunk::length);

  assert(chunks.size() == 3);
  return {chunks[0].value, chunks[1].value, chunks[2].value};
}
