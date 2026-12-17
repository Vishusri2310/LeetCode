// ## Approach
//
// * Handle the base case where `x == 0` by immediately returning `0`.
// * Iterate upward starting from `i = 1` using an `unsigned long long int` loop variable to prevent integer overflow when computing `i * i`.
// * Continue incrementing `i` while `i * i <= x`, updating `count = i` at each valid step.
// * Once `i * i > x`, return `count` as the integer square root rounded down.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(√x)` — The loop runs from `1` up to `⌊√x⌋`, performing constant-time multiplication and comparison at each iteration.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `count` and the loop variable `i`.

int mySqrt(int x) {
    int count;
    if (x==0){
        return 0;
    }
    for (unsigned long long int i=1;i*i<=x;i++){
        count=i;
    }
    return count;
}
