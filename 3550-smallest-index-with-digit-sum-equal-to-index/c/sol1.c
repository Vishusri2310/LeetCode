// ## Approach
//
// * Iterate through the array `nums` from left to right (`i = 0` to `numsSize - 1`) so the first matching index found is guaranteed to be the smallest.
// * For each element `nums[i]`, compute its digit sum by initializing `sum = 0` and repeatedly extracting `j % 10` while dividing `j` by `10` until `j == 0`.
// * Check if `i == sum`: if true, immediately return `i`.
// * If the loop finishes without finding any matching index, return `-1`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n * log₁₀(M))` — Where `n` is `numsSize` and `M` is the maximum value in `nums` (`1000`). For each of the `n` elements, summing its digits takes at most 4 iterations (`O(1)` under constraints).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum`, `i`, and `j`.

int smallestIndex(int* nums, int numsSize) {
    for (int i=0;i<numsSize;i++){
        int sum=0;
        for (int j=nums[i];j>0;j=j/10){
            sum+=j%10;
        }
        if(i==sum){
            return i;
        }
    }
    return -1;
}
