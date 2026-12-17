// ## Approach
//
// * Dynamically allocate an integer array `ans` of size `numsSize` and set `*returnSize = numsSize`.
// * Because `nums` is sorted in non-decreasing order, the largest squared values must lie at either extreme end of the array (most negative on the left or most positive on the right).
// * Initialize two pointers at both ends (`left = 0` and `right = numsSize - 1`) along with a write pointer `index = numsSize - 1` to populate `ans` from largest to smallest.
// * Loop while `left <= right`:
//   * Compare `nums[left] * nums[left]` and `nums[right] * nums[right]`.
//   * Place the larger square at `ans[index--]` and advance `left++` or decrement `right--` accordingly.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `numsSize`. Each element is visited and placed into `ans` once in a single two-pointer pass.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant auxiliary memory is used (`left`, `right`, and `index`).

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int *ans=(int *)malloc(numsSize*sizeof(int));
    *returnSize=numsSize;
    int left=0;
    int right=numsSize-1;
    int index=numsSize-1;
    while(left<=right){
        if(nums[left]*nums[left]>nums[right]*nums[right]){
            ans[index--]=nums[left]*nums[left];
            left++;
        } else {
            ans[index--]=nums[right]*nums[right];
            right--;
        }
    }
    return ans;
}
