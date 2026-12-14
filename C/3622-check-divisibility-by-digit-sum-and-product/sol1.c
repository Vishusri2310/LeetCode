// ## Approach
//
// * Initialize `sum = 0` to accumulate the digit sum and `prod = 1` to accumulate the digit product.
// * Extract each decimal digit of `n` from right to left using a `for` loop (`i = n` down to `i > 0` with `i = i / 10`):
//   * Add the current digit `i % 10` to `sum` (`sum += i % 10`) and multiply it into `prod` (`prod *= i % 10`).
// * Combine both values (`sum += prod`) and return `n % sum == 0` to check divisibility.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(n))` — The loop runs once per decimal digit in `n` (at most 7 iterations since `n <= 10^6`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum`, `prod`, and the loop variable `i`.

bool checkDivisibility(int n) {
    int sum=0;
    int prod=1;
    for (int i=n;i>0;i=i/10){
        sum+=i%10;
        prod*=i%10;
    }
    sum+=prod;
    return n%sum==0;
}
