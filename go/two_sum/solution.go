package twosum

func TwoSum(nums []int, target int) []int {
	m := make(map[int]int, len(nums))

	for i := range len(nums) {
		if _, ok := m[nums[i]]; !ok {
			m[nums[i]] = i
		}

		j, ok := m[target-nums[i]]
		if !ok || j == i {
			continue
		}

		return []int{i, j}
	}

	return []int{}
}
