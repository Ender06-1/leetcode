package palindromenumber_test

import (
	"testing"

	palindromenumber "github.com/Ender06-1/leetcode/palindrome_number"
	"github.com/stretchr/testify/require"
)

func TestTwoSum(t *testing.T) {
	tests := []struct {
		name     string
		x        int
		expected bool
	}{
		{
			name:     "example_1",
			x:        121,
			expected: true,
		},
		{
			name:     "example_2",
			x:        -121,
			expected: false,
		},
		{
			name:     "example_3",
			x:        10,
			expected: false,
		},
		{
			name:     "test_cases_wrong",
			x:        1000021,
			expected: false,
		},
		{
			name:     "test_cases_overflow",
			x:        1234567899,
			expected: false,
		},
	}

	for _, te := range tests {
		t.Run(te.name, func(t *testing.T) {
			res := palindromenumber.IsPalindrome(te.x)

			require.Equal(t, te.expected, res)
		})
	}
}
