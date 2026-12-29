/**
 * @param {number[]} nums
 * @param {number} target
 * @return {number[]}
 */
export function twoSum(nums, target) {
  const m = new Map();

  for (let i = 0; i < nums.length; i++) {
    if (!m.has(nums[i])) {
      m.set(nums[i], i);
    }

    const j = m.get(target - nums[i]);
    if (j === undefined || j === i) continue;

    return [i, j];
  }

  return [];
}
