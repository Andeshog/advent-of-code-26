#include <string>
#include <vector>

namespace day3 {

struct Square {
  size_t column;
  size_t row_index;
  size_t side_length;

  friend constexpr auto operator==(const Square&, const Square&)
      -> bool = default;
};

static constexpr auto tree = '#';
static constexpr auto ground = '.';

auto find_squares(const std::vector<std::string> colums) -> std::vector<Square>;

}  // namespace day3
