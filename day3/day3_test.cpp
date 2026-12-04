#include "day3.hpp"

#define BOOST_TEST_MODULE Day3Tests

#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(day3_suite)

BOOST_AUTO_TEST_CASE(find_squares) {
  struct TestCase {
    std::vector<std::string> input;
    int expected_squares;
  };

  const auto test_cases = std::array{
      TestCase{.input = {"#...#", ".....", ".....", ".....", "#...#"},
               .expected_squares = 1},
      TestCase{.input = {".#..#", ".....", ".....", ".#..#", "....."},
               .expected_squares = 1},
      TestCase{.input = {".....", ".....", ".##..", ".##..", "....."},
               .expected_squares = 1},
      TestCase{.input = {"#.###", ".##.#", "##.##", ".#.#.", ".##.#"},
               .expected_squares = 1},
      TestCase{.input = {"#..#", ".##.", ".##.", "#..#"},
               .expected_squares = 2},
      TestCase{.input = {"#...#", ".....", "..#.#", ".....", "#.#.#"},
               .expected_squares = 2},
      TestCase{.input = {"#...#..", ".......", "..#...#", ".......", "#...#..",
                         ".......", "..#...#"},
               .expected_squares = 2},
      TestCase{.input = {".##..", ".##.#", ".....", "#.##.", "..##."},
               .expected_squares = 2},
      TestCase{.input = {"#.#.#", ".....", "#.#.#", ".....", "#.#.#"},
               .expected_squares = 5},
      TestCase{.input = {"#####", "#####", "#####", "#####", "#####"},
               .expected_squares = 30},
  };

  for (const auto& tc : test_cases) {
    const auto squares = day3::find_squares(tc.input);
    BOOST_TEST(squares.size() == tc.expected_squares);
  }
}

BOOST_AUTO_TEST_SUITE_END()
