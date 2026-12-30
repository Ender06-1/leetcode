package palindromenumber

func IsPalindrome(x int) bool {
	if x < 0 {
		return false
	}

	xTmp, xBis := x, int64(0)

	for xTmp > 0 {
		digit := xTmp % 10
		xBis = xBis*10 + int64(digit)
		xTmp /= 10
	}

	return xBis == int64(x)
}
