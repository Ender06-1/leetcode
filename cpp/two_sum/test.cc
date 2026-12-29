#include <criterion/criterion.h>
#include <unordered_set>
#include <vector>

#include "solution.hh"

bool unordered_equals(const std::vector<int> &vec1,
                      const std::vector<int> &vec2) {
  std::unordered_set<int> s1{vec1.begin(), vec1.end()};

  for (int i : vec2) {
    if (!s1.contains(i)) {
      return false;
    }
  }

  return true;
}

Test(OK, 1) {
  Solution solution;

  std::vector<int> nums1{2, 7, 11, 15}, expected1{0, 1};
  int target1 = 9;
  auto result1 = solution.twoSum(nums1, target1);

  cr_assert(unordered_equals(result1, expected1));
}

Test(OK, 2) {
  Solution solution;

  std::vector<int> nums2{3, 2, 4}, expected2{1, 2};
  int target2 = 6;
  auto result2 = solution.twoSum(nums2, target2);

  cr_assert(unordered_equals(result2, expected2));
}

Test(OK, 3) {
  Solution solution;

  std::vector<int> nums3{3, 3}, expected3{0, 1};
  int target3 = 6;
  auto result3 = solution.twoSum(nums3, target3);

  cr_assert(unordered_equals(result3, expected3));
}
