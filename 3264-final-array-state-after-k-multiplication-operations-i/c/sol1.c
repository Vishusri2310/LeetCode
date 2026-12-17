// ## Approach
//
// * Repeat the simulation `k` times using an outer loop from `i = 1` to `k`:
//   * Initialize `indexmin = 0` to track the index of the first occurrence of the minimum element.
//   * Scan the remaining elements from `j = 1` to `numsSize - 1`, updating `indexmin = j` only when `nums[indexmin] > nums[j]` (strict inequality preserves the earliest index on ties).
//   * Multiply the chosen minimum element in-place: `nums[indexmin] *= multiplier`.
// * Set `*returnSize = numsSize` and return `nums`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(k * n)` — Where `n` is `numsSize`. For each of the `k` operations, we perform a linear scan of `n` elements to find the minimum value.
// * Space Complexity: `O(1)` — All modifications are performed in-place within `nums` using only constant auxiliary memory (`i`, `j`, and `indexmin`).

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getFinalState(int* nums, int numsSize, int k, int multiplier, int* returnSize) {
    for (int i=1;i<=k;i++){
        int indexmin=0;
        for(int j=1;j<numsSize;j++){
            if(nums[indexmin]>nums[j]){
                indexmin=j;
            }
        }
        nums[indexmin]*=multiplier;
    }
    *returnSize=numsSize;
    return nums;
}
