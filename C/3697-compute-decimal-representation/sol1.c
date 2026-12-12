// ## Approach
//
// * Dynamically allocate an integer buffer `ans` of fixed capacity `count = 10` (enough to hold all digits of any integer up to `10^9`), and track the actual number of non-zero components in `rsize = 0`.
// * Traverse the digits of `n` from right to left (least significant to most significant) while maintaining the current place-value multiplier `pos` (`1, 10, 100, ...` stored as `long int` to avoid overflow when `pos` reaches `10^9 * 10`):
//   * Whenever a digit `i % 10` is non-zero, compute its base-10 component `(i % 10) * pos`, store it backward from the end of `ans` (`ans[--count]`) so the final slice is naturally in descending order, and increment `rsize`.
// * Set `*returnSize = rsize`, advance the pointer `ans = ans + size - rsize` to point to the first populated element, and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(n))` — The loop runs once per decimal digit in `n` (at most 10 iterations since `n <= 10^9`).
// * Space Complexity: `O(1)` — Aside from the fixed 10-element output buffer `ans` required by the function signature, only constant auxiliary memory is used (`count`, `size`, `rsize`, `pos`, and `i`).

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* decimalRepresentation(int n, int* returnSize) {
    int count=10;
    int size=count;
    int rsize=0;
    int *ans=(int *)malloc(count*sizeof(int));
    long int pos=1;
    for(int i=n;i>0;i=i/10){
        if(i%10!=0){
        ans[--count]=(i%10)*pos;
        rsize++;
        }
        pos*=10;
    }
    *returnSize=rsize;
    ans=ans+size-rsize;
    return ans;
}
