#include <criterion/criterion.h>
#include <criterion/new/assert.h>

#include "solution.hh"

Test(Example, 1) {
  Solution solution;

  cr_assert(solution.isPalindrome(121));
}

Test(Example, 2) {
  Solution solution;

  cr_assert(not(solution.isPalindrome(-121)));
}

Test(Example, 3) {
  Solution solution;

  cr_assert(not(solution.isPalindrome(10)));
}

Test(Own, single_numbers) {
  Solution solution;

  for (int i = 0; i < 10; i++) {
    cr_assert(solution.isPalindrome(i));
  }
}

Test(Testcases, wrong) {
  Solution solution;

  cr_assert(not(solution.isPalindrome(1000021)));
}

Test(Testcases, overflow) {
  Solution solution;

  cr_assert(not(solution.isPalindrome(1234567899)));
}
