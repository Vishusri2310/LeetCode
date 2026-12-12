// ## Approach
//
// * Directly return the result of adding `num1` and `num2` using the `+` arithmetic operator.
// * Given the constraints (`-100 <= num1, num2 <= 100`), the sum always lies within `[-200, 200]`, so integer overflow cannot occur.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Performs a single constant-time integer addition.
// * Space Complexity: `O(1)` — Uses no auxiliary memory beyond the input parameters `num1` and `num2`.

int sum(int num1, int num2) {
    return num1+num2;
}
