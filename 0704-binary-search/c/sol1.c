// ## Approach
//
// * Initialize two search boundary pointers: `low = 0` and `high = numsSize - 1`.
// * Repeat a `while` loop as long as `low <= high`:
//   * Compute the middle index `middle = low + (high - low) / 2` to prevent integer overflow.
//   * If `nums[middle] == target`, return `middle` immediately.
//   * If `nums[middle] > target`, narrow the search to the left half by setting `high = middle - 1`.
//   * If `nums[middle] < target`, narrow the search to the right half by setting `low = middle + 1`.
// * If the loop terminates without finding `target`, return `-1`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log n)` — The search interval is halved on every iteration of the `while` loop, resulting in logarithmic runtime relative to `numsSize` (`n`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `low`, `high`, and `middle`.

int search(int* nums, int numsSize, int target) {
    int low =0;
    int high=numsSize-1;
    while (low<=high){
        int middle=low+(high-low)/2;
        if(nums[middle]==target){
            return middle;
        } else if(nums[middle]>target){
            high=middle-1;
        } else if(nums[middle]<target){
            low =middle+1;
        }
    }
    return -1;
}
