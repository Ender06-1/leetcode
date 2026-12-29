import { twoSum } from "./solution.js";
import { assert, describe, test } from "vitest";

describe("OK", () => {
  test("1", () => {
    const result = twoSum([2, 7, 11, 15], 9);

    assert.sameMembers(result, [0, 1]);
  });

  test("2", () => {
    const result = twoSum([3, 2, 4], 6);

    assert.sameMembers(result, [1, 2]);
  });

  test("3", () => {
    const result = twoSum([3, 3], 6);

    assert.sameMembers(result, [0, 1]);
  });
});
