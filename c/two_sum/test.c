#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include <stdlib.h>

#include "solution.h"

bool unordered_equals(int *arr1, int arr1Size, int *arr2, int arr2Size) {
  if (arr1Size != arr2Size) {
    return false;
  }

  for (int i = 0; i < arr1Size; i++) {
    for (int j = 0; j < arr2Size; j++) {
      if (arr1[i] == arr2[j])
        goto found;
    }
    return false;

  found:
    continue;
  }

  return true;
}

Test(OK, 1) {
  int nums[] = {2, 7, 11, 15};
  const int numsSize = sizeof(nums) / sizeof(nums[0]);
  int target = 9;

  int returnSize = 0;
  auto result = twoSum(nums, numsSize, target, &returnSize);

  int expected[] = {0, 1};

  cr_assert(eq(int, returnSize, 2), "Expected result to have 2 elements");
  cr_assert(unordered_equals(result, returnSize, expected, 2));

  free(result);
}

Test(OK, 2) {
  int nums[] = {3, 2, 4};
  const int numsSize = sizeof(nums) / sizeof(nums[0]);
  int target = 6;

  int returnSize = 0;
  auto result = twoSum(nums, numsSize, target, &returnSize);

  int expected[] = {1, 2};

  cr_assert(eq(int, returnSize, 2), "Expected result to have 2 elements");
  cr_assert(unordered_equals(result, returnSize, expected, 2));

  free(result);
}

Test(OK, 3) {
  int nums[] = {3, 3};
  const int numsSize = sizeof(nums) / sizeof(nums[0]);
  int target = 6;

  int returnSize = 0;
  auto result = twoSum(nums, numsSize, target, &returnSize);

  int expected[] = {0, 1};

  cr_assert(eq(int, returnSize, 2), "Expected result to have 2 elements");
  cr_assert(unordered_equals(result, returnSize, expected, 2));

  free(result);
}
