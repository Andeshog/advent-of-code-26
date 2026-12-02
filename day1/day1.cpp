#include "day1.hpp"

#include <algorithm>
#include <cassert>
#include <cstddef>
#include <functional>
#include <print>
#include <ranges>
#include <vector>

namespace {

struct Chunk {
  int value;
  size_t length;
};

}  // namespace

auto day1::three_most_common(std::vector<int> ids)
    -> std::tuple<int, int, int> {
  std::ranges::sort(ids);
  auto eq_to = std::ranges::equal_to{};
  auto chunks = ids | std::views::chunk_by(eq_to);
  auto chunk_vec = std::vector<Chunk>{};
  for (auto chunk : chunks) {
    chunk_vec.push_back(Chunk{.value = chunk[0], .length = chunk.size()});
  }
  std::ranges::sort(chunk_vec,
                    [](auto a, auto b) { return a.length > b.length; });
  assert(chunk_vec.size() > 2);
  return {chunk_vec[0].value, chunk_vec[1].value, chunk_vec[2].value};
}
