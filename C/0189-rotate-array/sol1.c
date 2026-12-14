// ## Approach
//
// * Return immediately if `numsSize <= 1`, since rotating a single-element array leaves it unchanged.
// * Normalize the rotation count using `k %= numsSize` to handle cases where `k >= numsSize`.
// * Dynamically allocate a temporary buffer `ans` of size `numsSize` and initialize a write pointer `index = 0`:
//   * Copy the last `k` elements (`nums[numsSize - k ... numsSize - 1]`) into the beginning of `ans`.
//   * Copy the remaining first `numsSize - k` elements (`nums[0 ... numsSize - k - 1]`) into the rest of `ans`.
// * Copy all `numsSize` elements from `ans` back into `nums` in-place.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `numsSize`. Each element is copied once into `ans` and once back into `nums`, resulting in two linear passes.
// * Space Complexity: `O(n)` — Dynamically allocates an auxiliary integer array `ans` of size `n`.

void rotate(int* nums, int numsSize, int k) {
    if(numsSize<=1){
        return;
    }
    k %=numsSize;
    int *ans=(int *)malloc(numsSize*sizeof(int));
    int index=0;
    for (int i=numsSize-k;i<=numsSize-1;i++){
        ans[index++]=nums[i];
    }
    for (int i=0;i<numsSize-k;i++){
        ans[index++]=nums[i];
    }
    for (int i=0;i<numsSize;i++){
        nums[i]=ans[i];
    }
}
