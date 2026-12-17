// ## Approach
//
// * Iterate through each element `nums[i]` in the array:
//   * Compute the sum of its digits using a `for` loop (`j = nums[i]` down to `j > 0` with `j = j / 10`), accumulating `j % 10` into `sum`.
//   * Replace `nums[i]` in-place with `sum`.
// * Initialize `min = nums[0]` and iterate through the updated array from `i = 1` to `numsSize - 1`, updating `min = nums[i]` whenever a smaller value is found.
// * Return `min`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n * log₁₀(M))` — Where `n` is `numsSize` and `M` is the maximum value in `nums` (`10^4`). Replacing each element takes at most 5 digit extractions (`O(log₁₀(M))`), followed by an `O(n)` pass to find the minimum.
// * Space Complexity: `O(1)` — Elements are updated in-place within `nums` using only constant extra memory (`sum`, `min`, `i`, and `j`).

int minElement(int* nums, int numsSize) {
    for (int i=0;i<numsSize;i++){
        int sum=0;
        for(int j=nums[i];j>0;j=j/10){
            sum+=j%10;
        }
        nums[i]=sum;
    }
    int min=nums[0];
    for (int i=1;i<numsSize;i++){
        if(min>nums[i]){
            min=nums[i];
        }
    }
    return min;
}
