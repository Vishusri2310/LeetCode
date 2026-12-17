// ## Approach
//
// * An even integer that is divisible by `3` must be divisible by `lcm(2, 3) = 6`.
// * Initialize `sum = 0` and `count = 0`, then iterate through `nums` from `i = 0` to `numsSize - 1`:
//   * Whenever `nums[i] % 6 == 0`, add `nums[i]` to `sum` and increment `count`.
// * If `count == 0`, return `0` to avoid division by zero; otherwise, return `sum / count` (integer division automatically rounds down for positive integers).
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `numsSize`. We perform a single pass through the array.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum`, `count`, and `i`.

int averageValue(int* nums, int numsSize) {
    int sum=0;
    int count=0;
    for (int i =0;i<numsSize;i++){
        if(nums[i]%6==0){
            sum+=nums[i];
            count++;
        }
    }
    if(count==0){
        return 0;
    }
    return sum/count;
}
