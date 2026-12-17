// ## Approach
//
// * Initialize an accumulator `sum = 0`.
// * Iterate through every integer `i` from `1` up to `n` inclusive:
//   * Check if `i` is divisible by `3`, `5`, or `7` using the modulo operator (`i % 3 == 0 || i % 5 == 0 || i % 7 == 0`).
//   * If true, add `i` to `sum` (`sum += i`).
// * Return `sum` once the loop finishes.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We inspect every integer in `[1, n]` once, performing `O(1)` modulo and addition operations per step.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum` and the loop variable `i`.

class Solution {
public:
    int sumOfMultiples(int n) {
        int sum=0;
        for(int i=1;i<=n;i++){
            if(i%3==0 || i%5==0 || i%7==0){
                sum+=i;
            }
        }
        return sum;
    }
};
