#include <criterion/criterion.h>
#include <criterion/new/assert.h>

#include "solution.hh"

Test(Example, 1) {
  Solution solution;

  cr_assert(solution.isValid("()"));
}

Test(Example, 2) {
  Solution solution;

  cr_assert(solution.isValid("()[]{}"));
}

Test(Example, 3) {
  Solution solution;

  cr_assert(not(solution.isValid("(]")));
}

Test(Example, 4) {
  Solution solution;

  cr_assert(solution.isValid("([])"));
}

Test(Example, 5) {
  Solution solution;

  cr_assert(not(solution.isValid("([)]")));
}
