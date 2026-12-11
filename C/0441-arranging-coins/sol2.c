// ## Approach
//
// * Use the arithmetic series formula for the first `k` complete rows: `k * (k + 1) / 2 <= n`, which rearranges to the quadratic inequality `k² + k - 2n <= 0`.
// * Solve for the positive root using the quadratic formula: `k = (-1 + sqrt(1 + 8n)) / 2`.
// * Multiply `n` by `8.0` (`double`) to avoid 32-bit signed integer overflow when `n` approaches `2^31 - 1`, and implicitly truncate the floating-point result to an `int` to return the floor value.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Evaluates the closed-form quadratic formula using a constant number of arithmetic operations and a single hardware `sqrt()` call.
// * Space Complexity: `O(1)` — Uses no auxiliary memory beyond the immediate expression evaluation.

int arrangeCoins(int n) {
    return (-1 + sqrt(1+8.0*n))/2;
}
