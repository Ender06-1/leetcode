#include <criterion/criterion.h>
#include <criterion/new/assert.h>

#include "solution.hh"

Test(Example, 1) {
  Solution solution;

  std::vector<std::string> strs = {"flower", "flow", "flight"};

  cr_assert(eq(solution.longestCommonPrefix(strs), "fl"));
}

Test(Example, 2) {
  Solution solution;

  std::vector<std::string> strs = {"dog", "racecar", "car"};

  cr_assert(eq(solution.longestCommonPrefix(strs), ""));
}

Test(Testcases, wrong) {
  Solution solution;

  std::vector<std::string> strs = {
      "ab",
      "a",
  };

  cr_assert(eq(solution.longestCommonPrefix(strs), "a"));
}
