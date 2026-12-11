// ## Approach
//
// * Initialize `prod = 1` to accumulate the product of digits and `sum = 0` to accumulate the sum of digits.
// * Loop through each digit of `n` from right to left using `i = n` down to `i > 0` with `i = i / 10`:
//   * Extract the current least significant digit with `i % 10`.
//   * Add it to `sum` (`sum += i % 10`) and multiply it into `prod` (`prod *= i % 10`).
// * Once all digits are processed, return `prod - sum`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(n))` — The loop executes once for each decimal digit in `n` (at most 6 iterations since `n <= 10^5`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `prod`, `sum`, and the loop variable `i`.

int subtractProductAndSum(int n) {
    int prod=1;
    int sum=0;
    for (int i=n;i>0;i=i/10){
        sum+=i%10;
        prod*=i%10;
    }
    return prod-sum;
}
