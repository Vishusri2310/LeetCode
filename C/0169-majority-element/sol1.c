// ## Approach
//
// * Apply the **Boyer-Moore Voting Algorithm** by tracking a `candidate` element and a running `count` initialized to `0`.
// * Iterate through each element `nums[i]` in the array:
//   * If `count == 0`, adopt `nums[i]` as the new `candidate` and set `count = 1`.
//   * If `nums[i] == candidate`, increment `count` by `1`.
//   * Otherwise, decrement `count` by `1` (canceling out a pair of differing elements).
// * Since the majority element appears more than `⌊n / 2⌋` times, it cannot be completely canceled out and remains stored in `candidate` when the loop finishes—return `candidate`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We traverse the array of size `n` (`numsSize`) once, performing `O(1)` comparisons and counter updates per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `candidate`, `count`, and the loop variable `i`.

int majorityElement(int* nums, int numsSize) {
    int candidate = 0;
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        } else if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }
    return candidate;
}