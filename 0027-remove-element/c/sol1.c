// ## Approach

// * Maintain a pointer `index = 0` to track the position for valid elements.
// * Iterate through `nums` and copy any element not equal to `val` to `nums[index]`, incrementing `index`.
// * Return `index` as the count `k`.

// ## Complexity Analysis

// * Time Complexity: `O(n)` — Single pass through the array of size `n` (`numsSize`).
// * Space Complexity: `O(1)` — In-place modification using constant extra space.

int removeElement(int* nums, int numsSize, int val) {
    int index =0;
    for (int i=0;i<numsSize;i++){
        if (nums[i]!=val){
            nums[index++]=nums[i];
        }
    }
    return index;
}