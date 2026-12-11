// ## Approach
//
// * Initialize `i = 1` to represent the current row's coin requirement and `sum = 0` to track total coins used, using `unsigned long long int` to prevent integer overflow for large inputs up to `2^31 - 1`.
// * Loop while `sum <= n`, adding `i` coins to `sum` and incrementing `i` to move to the next row.
// * Once `sum` exceeds `n`, the current row `i - 1` is incomplete (and `i` was incremented one extra time after the overshoot), so return `i - 2` as the total count of complete rows.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(√n)` — Since the sum of the first `k` rows is \(\frac{k(k + 1)}{2} \approx n\), the loop executes approximately \(\sqrt{2n}\) iterations.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `i` and `sum`.

int arrangeCoins(int n) {
    unsigned long long int i=1;
    unsigned long long int sum=0;
    while (sum<=n){
        sum+=i;
        i++;
    }
    return i-2;
}
