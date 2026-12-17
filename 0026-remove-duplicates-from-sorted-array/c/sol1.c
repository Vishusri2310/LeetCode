// ## Approach

// * Track the most recently placed unique value in `lastval` (initialized to `nums`) and its position in `lastindex` (initialized to `0`).
// * Iterate through the sorted array starting from index `i = 1` up to `numsSize - 1`.
// * Whenever `nums[i]` differs from `lastval`, a new unique element is found:
//   * Increment `lastindex` to move to the next unique slot.
//   * Copy `nums[i]` into `nums[lastindex]` in-place.
//   * Update `lastval` to `nums[lastindex]`.
// * After the loop finishes, return `lastindex + 1` as the count `k` of unique elements.

// ## Complexity Analysis

// * Time Complexity: `O(n)` — We traverse the array of size `n` (`numsSize`) once with a single loop, performing `O(1)` operations at each step.
// * Space Complexity: `O(1)` — The array is modified in-place using only a constant amount of extra memory for `lastval`, `lastindex`, and `i`.

int removeDuplicates(int* nums, int numsSize) {
    int lastval=nums[0];
    int lastindex=0;
    for (int i=1;i<numsSize;i++){
        if(lastval != nums[i]){
            lastindex++;
            nums[lastindex]=nums[i];
            lastval=nums[lastindex];
        }
    }
    return lastindex+1;
}