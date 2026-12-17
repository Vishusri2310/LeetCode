// ## Approach
//
// * Avoid allocating an array of size `n` by computing each sequence term `start + 2 * i` on the fly.
// * Initialize `ans = start` (representing `nums[0]`) and advance `start += 2` to prepare the next term.
// * Loop from `i = 1` up to `n - 1`, XORing the current value of `start` into `ans` (`ans ^= start`) and incrementing `start += 2` at each step.
// * Return `ans` once all `n` terms have been processed.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — The loop runs `n - 1` times, performing a constant-time bitwise XOR and addition at each iteration.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `ans` and the loop variable `i`.

int xorOperation(int n, int start) {
    int ans=start;
    start+=2;
    for (int i=1;i<n;i++){
        ans^=start;
        start+=2;
    }
    return ans;
}
