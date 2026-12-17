// ## Approach
//
// * If `n < 1000`, every number in `[1, n]` has fewer than 4 digits and requires no commas, so return `0`.
// * Given the upper constraint `n <= 10^5` (`100,000`), every integer from `1,000` up to `n` has between 4 and 6 digits and uses **exactly 1 comma** in standard formatting.
// * Count the total numbers in the inclusive range `[1000, n]` using `n - 1000 + 1` and return the result directly.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Computes the exact comma count in constant time using a single comparison and arithmetic expression.
// * Space Complexity: `O(1)` — Uses no auxiliary memory beyond the input parameter `n`.

int countCommas(int n) {
    if(n<1000){
        return 0;
    }
    return n-1000+1;
}
