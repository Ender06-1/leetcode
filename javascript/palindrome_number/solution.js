/**
 *
 * @param {number} x
 * @return {boolean}
 */
export function isPalindrome(x) {
  if (x < 0) return false;

  let [xBis, xTmp] = [0, x];

  while (xTmp > 0) {
    const digit = xTmp % 10;
    xBis = xBis * 10 + digit;
    xTmp = Math.floor(xTmp / 10);
  }

  return xBis === x;
}
