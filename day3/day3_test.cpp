#include "day3.hpp"

#include <ranges>

#define BOOST_TEST_MODULE Day3Tests

#include <boost/test/tools/context.hpp>
#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(day3_suite)

BOOST_AUTO_TEST_CASE(find_squares) {
  struct TestCase {
    std::vector<std::string> input;
    int expected_squares;
  };

  const auto test_cases = std::array{
      TestCase{.input =
                   {
                       "#...#",
                       ".....",
                       ".....",
                       ".....",
                       "#...#",
                   },
               .expected_squares = 1},
      TestCase{.input =
                   {
                       ".#...",
                       "....#",
                       ".....",
                       "#....",
                       "...#.",
                   },
               .expected_squares = 1},
      TestCase{.input =
                   {
                       "..#..",
                       ".....",
                       "#...#",
                       ".....",
                       "..#..",
                   },
               .expected_squares = 1},
      TestCase{.input =
                   {
                       "....#..",
                       ".......",
                       "#......",
                       ".......",
                       "......#",
                       ".......",
                       "..#....",
                   },
               .expected_squares = 1},
      TestCase{.input =
                   {
                       "#..#..#",
                       ".......",
                       ".......",
                       "#..#..#",
                       ".......",
                       ".......",
                       "#..#..#",
                   },
               .expected_squares = 6},
      TestCase{.input =
                   {
                       "..#....",
                       "....#..",
                       ".#....#",
                       "...#...",
                       "#....#.",
                       "..#....",
                       "....#..",
                   },
               .expected_squares = 6},
      TestCase{.input =
                   {
                       "#.###",
                       ".##.#",
                       "##.##",
                       ".#.#.",
                       ".##.#",
                   },
               .expected_squares = 5},
      TestCase{.input =
                   {
                       "#######",
                       "#######",
                       "#######",
                       "#######",
                       "#######",
                       "#######",
                       "#######",
                   },
               .expected_squares = 196},
  };

  for (const auto& tc : test_cases) {
    BOOST_TEST_CONTEXT(std::format(
        "running test case: \n{:s} \nexpecting {} squares",
        tc.input | std::views::join_with('\n'), tc.expected_squares)) {
      const auto squares = day3::find_squares(tc.input);
      BOOST_TEST(squares.size() == tc.expected_squares);
    }
  }
}

BOOST_AUTO_TEST_SUITE_END()
