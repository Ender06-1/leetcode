#include "solution.hh"

#include <unordered_map>
#include <vector>

std::vector<int> Solution::twoSum(std::vector<int>& nums, int target) {
  std::unordered_map<int, int> m{};

  for (int i = 0; i < nums.size(); i++) {
    if (!m.contains(nums[i])) {
      m[nums[i]] = i;
    }

    auto j = m.find(target - nums[i]);
    if (j == m.end() || j->second == i)
      continue;

    return std::vector<int>{i, j->second};
  }

  return std::vector<int>{};
}
