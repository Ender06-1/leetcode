import { isPalindrome } from "./solution.js";
import { assert, describe, test } from "vitest";

describe("Example", () => {
  test("1", () => {
    assert.isTrue(isPalindrome(121));
  });

  test("2", () => {
    assert.isFalse(isPalindrome(-121));
  });

  test("3", () => {
    assert.isFalse(isPalindrome(10));
  });
});

describe("Own", () => {
  test("single_numbers", () => {
    for (let i = 0; i < 10; i++) {
      assert.isTrue(isPalindrome(i));
    }
  });
});

describe("Testcases", () => {
  test("wrong", () => {
    assert.isFalse(isPalindrome(1000021));
  });

  test("overflow", () => {
    assert.isFalse(isPalindrome(1234567899));
  });
});
