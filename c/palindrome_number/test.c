#include <criterion/criterion.h>
#include <criterion/new/assert.h>

#include "solution.h"

Test(Example, 1) { cr_assert(isPalindrome(121)); }

Test(Example, 2) { cr_assert(not(isPalindrome(-121))); }

Test(Example, 3) { cr_assert(not(isPalindrome(10))); }

Test(Own, single_numbers) {
  for (int i = 0; i < 10; i++) {
    cr_assert(isPalindrome(i));
  }
}

Test(Testcases, wrong) { cr_assert(not(isPalindrome(1000021))); }

Test(Testcases, overflow) { cr_assert(not(isPalindrome(1234567899))); }
