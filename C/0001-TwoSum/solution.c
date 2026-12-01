// ## Approach

// * Use two nested loops to check every pair of elements in the array.
// * For each element at index `i`, iterate through the remaining elements starting at `j = i + 1`.
// * If `nums[i] + nums[j] == target`, return `[i, j]`.

// ## Complexity Analysis

// * **Time Complexity:** `O(n²)` — For each of the `n` elements, we check up to `n - 1` remaining elements.
// * **Space Complexity:** `O(1)` — Only a constant amount of extra space is used.

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    for (int i =0;i<numsSize-1;i++){
        for (int j=i+1;j<numsSize;j++){
            if (nums[i]+nums[j]==target){
                int* arr=(int*)malloc(2*sizeof(int));
                arr[0]=i;
                arr[1]=j;
                *returnSize=2;
                return arr;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}
