// ## Approach
//
// * Handle the base cases directly: if `n <= 2`, return `n` (since there is 1 way for 1 step and 2 ways for 2 steps).
// * Initialize two variables `a = 1` and `b = 2` to represent the number of ways to reach the previous two steps (`i - 2` and `i - 1`).
// * Iterate from `i = 3` up to `n`, computing the current step's ways as `c = a + b` (Fibonacci recurrence), then shifting `a = b` and `b = c`.
// * Return `b` once the loop reaches `n`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We run a single loop from `3` to `n`, performing constant-time additions and assignments at each step.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `a`, `b`, `c`, and `i` instead of an entire DP array.

int climbStairs(int n) {
    if(n<=2) return n;
    int a=1,b=2,c;
    for(int i=3;i<=n;i++){
        c=a+b;
        a=b;
        b=c;
    }
    return b;
}
