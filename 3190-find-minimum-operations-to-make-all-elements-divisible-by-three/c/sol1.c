// ## Approach
//
// * Any integer `x` has a remainder of `0`, `1`, or `2` when divided by `3`:
//   * If `x % 3 == 0`, it is already divisible by `3` (`0` operations needed).
//   * If `x % 3 == 1`, subtracting `1` makes it divisible by `3` (`1` operation needed).
//   * If `x % 3 == 2`, adding `1` makes it divisible by `3` (`1` operation needed).
// * Initialize `count = 0` and iterate through `nums`, incrementing `count` by `1` for every element where `nums[i] % 3 != 0`.
// * Return `count`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `numsSize`. We traverse the array once, performing a single `O(1)` modulo check per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `count` and the loop variable `i`.

int minimumOperations(int* nums, int numsSize) {
    int count =0;
    for (int i=0;i<numsSize;i++){
        if(nums[i]%3!=0){
            count++;
        }
    }
    return count;
}
