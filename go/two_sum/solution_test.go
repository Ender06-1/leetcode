package twosum_test

import (
	"testing"

	twosum "github.com/Ender06-1/leetcode/two_sum"
	"github.com/stretchr/testify/require"
)

func TestTwoSumOk(t *testing.T) {
	tests := []struct {
		name     string
		nums     []int
		target   int
		expected []int
	}{
		{
			name:     "1",
			nums:     []int{2, 7, 11, 15},
			target:   9,
			expected: []int{0, 1},
		},
		{
			name:     "2",
			nums:     []int{3, 2, 4},
			target:   6,
			expected: []int{1, 2},
		},
		{
			name:     "3",
			nums:     []int{3, 3},
			target:   6,
			expected: []int{0, 1},
		},
	}

	for _, te := range tests {
		t.Run(te.name, func(t *testing.T) {
			res := twosum.TwoSum(te.nums, te.target)

			require.Len(t, res, 2)
			require.ElementsMatch(t, res, te.expected)
		})
	}
}
