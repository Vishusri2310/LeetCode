// ## Approach
//
// * Dynamically allocate an integer array `ans` of size `n` and set `*returnSize = n`.
// * Handle the base case where `n == 1` by setting `ans[0] = 0` and returning `ans`.
// * If `n` is even (`n % 2 == 0`):
//   * Fill `ans` with symmetric integers from `-(n/2 - 1)` up to `+(n/2 - 1)`.
//   * Replace `0` with `-n` so that `0` is excluded, and append `+n` at the final index to balance the sum to `0` while keeping all `n` integers distinct.
// * If `n` is odd:
//   * Fill `ans` with consecutive symmetric integers from `-(n/2)` through `0` up to `+(n/2)`, whose positive and negative pairs cancel out to `0`.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We populate the array of size `n` in a single linear pass.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant auxiliary memory is used for `index` and `i`.

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sumZero(int n, int* returnSize) {
    int *ans=(int *)malloc(n*sizeof(int));
    *returnSize=n;
    if (n==1){
        ans[0]=0;
        return ans;
    } else if(n%2==0){
        int index=0;
        for (int i=-(n/2 - 1);i<=(n/2 - 1);i++){
            if(i==0){
                ans[index]=-n;
                index++;
                continue;
            }
            ans[index]=i;
            index++;
        }
        ans[index]=n;
        return ans;
    } else {
        int index =0;
        for (int i =-(n/2);i<=(n/2);i++){
            ans[index]=i;
            index++;
        }
        return ans;
    }
}
