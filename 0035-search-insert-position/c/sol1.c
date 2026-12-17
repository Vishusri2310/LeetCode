// ## Approach
//
// * Initialize two pointers, `low = 0` and `high = numsSize - 1`, and calculate the initial middle index `mid = low + (high - low) / 2` to prevent integer overflow.
// * Perform a standard binary search while `low <= high`:
//   * If `target > nums[mid]`, discard the left half by updating `low = mid + 1` and recalculating `mid`.
//   * If `target < nums[mid]`, discard the right half by updating `high = mid - 1` and recalculating `mid`.
//   * If `target == nums[mid]`, return `mid` immediately.
// * If the loop terminates without finding `target`, `low` points to the exact index where `target` should be inserted in order—return `low`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log n)` — The search space is halved on each iteration of the `while` loop, resulting in logarithmic runtime relative to `numsSize` (`n`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `low`, `high`, and `mid`.

int searchInsert(int* nums, int numsSize, int target) {
    int low=0;
    int high=numsSize-1;
    int mid = low + (high-low)/2;
    printf("%d",mid);
    while(low<=high){
        if(target>nums[mid]){
            low=mid+1;
            mid = low + (high-low)/2;
        } else if(target<nums[mid]){
            high =mid-1;
            mid = low + (high-low)/2;
        } else {
            return mid;
        }
    }
    return low;
}
