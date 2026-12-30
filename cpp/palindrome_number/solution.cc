#include "solution.hh"

bool Solution::isPalindrome(int x) {
  if (x < 0)
    return false;

  int xTmp = x;
  long xBis = 0;

  while (xTmp > 0) {
    int digit = xTmp % 10;
    xBis = xBis * 10 + digit;
    xTmp /= 10;
  }

  return x == xBis;
}
