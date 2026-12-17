// ## Approach
//
// * Simulate the triangular reduction process directly in-place inside `nums` without allocating new arrays.
// * Repeat a `while` loop as long as `numsSize > 1`:
//   * Iterate through adjacent pairs from `i = 0` to `numsSize - 2`, updating `nums[i] = (nums[i] + nums[i + 1]) % 10`.
//   * Decrement `numsSize` by `1` to shrink the active portion of the array for the next round.
// * Once `numsSize` reaches `1`, return `nums[0]` as the final triangular sum.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n²)` — Where `n` is the initial `numsSize`. The inner loop executes `(n - 1) + (n - 2) + ... + 1 = n(n - 1) / 2` times across all iterations.
// * Space Complexity: `O(1)` — All updates are performed in-place within `nums` using only constant extra memory for the loop variable `i`.

int triangularSum(int* nums, int numsSize) {
    while(numsSize>1){
    for(int i=0;i<numsSize-1;i++){
        nums[i]=(nums[i]+nums[i+1])%10;
    }
    numsSize--;
    }
    return nums[0];
}

