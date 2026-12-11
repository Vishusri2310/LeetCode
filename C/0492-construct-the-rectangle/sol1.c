// ## Approach
//
// * Set `*returnSize = 2` and dynamically allocate a 2-element integer array `ans` to store `[L, W]`.
// * To minimize `L - W` while ensuring `L >= W` and `L * W == area`, `W` must be the largest factor of `area` less than or equal to `⌊√area⌋`.
// * Iterate `i` from `1` up to `(int)sqrt(area)`: whenever `area % i == 0`, update `ans[1] = i` (recording the largest valid width `W` seen so far).
// * Compute the corresponding length `ans[0] = area / ans[1]` and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(√area)` — The loop iterates from `1` up to `⌊√area⌋`, performing a constant-time modulo check on each iteration.
// * Space Complexity: `O(1)` — Aside from the 2-element output array `ans` required by the function signature, only constant auxiliary memory is used for the loop counter `i`.

int* constructRectangle(int area, int* returnSize) {
    *returnSize=2;
    int *ans = (int *)malloc(2*sizeof(int));
    for (int i=1;i<=(int)sqrt(area);i++){
        if(area%i==0){
            ans[1]=i;
        }
    }
    ans[0]=area/ans[1];
    return ans;
}
