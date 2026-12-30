#include <criterion/criterion.h>
#include <criterion/new/assert.h>

#include "solution.hh"

Test(Example, 1) {
  Solution solution;

  cr_assert(eq(solution.romanToInt("III"), 3));
}

Test(Example, 2) {
  Solution solution;

  cr_assert(eq(solution.romanToInt("LVIII"), 58));
}

Test(Example, 3) {
  Solution solution;

  cr_assert(eq(solution.romanToInt("MCMXCIV"), 1994));
}
