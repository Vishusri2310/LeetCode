// ## Approach
//
// * Use closed-form arithmetic progression formulas to compute both sums directly without looping:
//   * The sum of the first `n` positive odd numbers is `sumOdd = n * n` (\(1 + 3 + \dots + (2n - 1) = n^2\)).
//   * The sum of the first `n` positive even numbers is `sumEven = n * (n + 1)` (\(2 + 4 + \dots + 2n = n(n + 1)\)).
// * Return `gcd(sumOdd, sumEven)` using C++'s standard `std::gcd` function.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log(min(sumOdd, sumEven)))` — Computing both sums takes `O(1)`, and `std::gcd` runs in `O(log n)` steps (which actually always evaluates to `n` since \(\gcd(n^2, n(n+1)) = n\)).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sumOdd` and `sumEven`.

class Solution {
public:
    int gcdOfOddEvenSums(int n) {
    int sumOdd = n*n;
    int sumEven = n*(n+1);
    return gcd(sumOdd,sumEven);    
    }
};
