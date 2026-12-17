// ## Approach
//
// * Initialize a counter `count = 0` to track the total number of good pairs.
// * Use two nested `for` loops to check every unique pair of indices `(i, j)` with `i < j`:
//   * The outer loop iterates `i` from `0` to `numsSize - 2`.
//   * The inner loop iterates `j` from `i + 1` to `numsSize - 1`.
//   * Whenever `nums[i] == nums[j]`, increment `count`.
// * Return `count` once all pairs have been checked.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n²)` — Where `n` is `numsSize`. The nested loops examine all `n(n - 1) / 2` pairs in the array.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `count`, `i`, and `j`.

int numIdenticalPairs(int* nums, int numsSize) {
    int count=0;
    for (int i=0;i<numsSize-1;i++){
        for (int j=i+1;j<numsSize;j++){
            if(nums[i]==nums[j]){
                count++;
            }
        }
    }
    return count;
}
