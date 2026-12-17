// ## Approach
//
// * Dynamically allocate an integer array `ans` of size `right - left + 1` (the maximum possible count of self-dividing numbers in the range) and initialize `index = 0`.
// * Iterate through every integer `i` from `left` to `right`:
//   * Track the total number of digits in `c1` and the count of non-zero digits that evenly divide `i` in `c2`.
//   * Extract each digit `j % 10` from right to left: increment `c1`, and if `j % 10 != 0 && i % (j % 10) == 0`, increment `c2`.
//   * If `c1 == c2`, every digit of `i` is non-zero and divides `i` evenly, so store `i` at `ans[index++]`.
// * Set `*returnSize = index` and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O((right - left + 1) * log₁₀(right))` — Each integer in `[left, right]` is checked by extracting its decimal digits (at most 5 digits since `right <= 10^4`).
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant auxiliary memory is used (`index`, `c1`, `c2`, `i`, and `j`).

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* selfDividingNumbers(int left, int right, int* returnSize) {
    int *ans=(int *)malloc((right-left+1)*sizeof(int));
    int index=0;
    for(int i=left;i<=right;i++){
        int c1=0;
        int c2=0;
        for(int j=i;j>0;j=j/10){
            c1++;
            if(j%10!=0 && i%(j%10)==0){
                c2++;
            }
        }
        if(c1==c2){
            ans[index++]=i;
        }
    }
    *returnSize=index;
    return ans;
}
// ## Approach
//
// * Dynamically allocate an integer array `ans` of size `right - left + 1` (the maximum possible count of self-dividing numbers in the range) and initialize `index = 0`.
// * Iterate through every integer `i` from `left` to `right`:
//   * Track the total number of digits in `c1` and the count of non-zero digits that evenly divide `i` in `c2`.
//   * Extract each digit `j % 10` from right to left: increment `c1`, and if `j % 10 != 0 && i % (j % 10) == 0`, increment `c2`.
//   * If `c1 == c2`, every digit of `i` is non-zero and divides `i` evenly, so store `i` at `ans[index++]`.
// * Set `*returnSize = index` and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O((right - left + 1) * log₁₀(right))` — Each integer in `[left, right]` is checked by extracting its decimal digits (at most 5 digits since `right <= 10^4`).
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant auxiliary memory is used (`index`, `c1`, `c2`, `i`, and `j`).

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* selfDividingNumbers(int left, int right, int* returnSize) {
    int *ans=(int *)malloc((right-left+1)*sizeof(int));
    int index=0;
    for(int i=left;i<=right;i++){
        int c1=0;
        int c2=0;
        for(int j=i;j>0;j=j/10){
            c1++;
            if(j%10!=0 && i%(j%10)==0){
                c2++;
            }
        }
        if(c1==c2){
            ans[index++]=i;
        }
    }
    *returnSize=index;
    return ans;
}
// ## Approach
//
// * Dynamically allocate an integer array `ans` of size `right - left + 1` (the maximum possible count of self-dividing numbers in the range) and initialize `index = 0`.
// * Iterate through every integer `i` from `left` to `right`:
//   * Track the total number of digits in `c1` and the count of non-zero digits that evenly divide `i` in `c2`.
//   * Extract each digit `j % 10` from right to left: increment `c1`, and if `j % 10 != 0 && i % (j % 10) == 0`, increment `c2`.
//   * If `c1 == c2`, every digit of `i` is non-zero and divides `i` evenly, so store `i` at `ans[index++]`.
// * Set `*returnSize = index` and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O((right - left + 1) * log₁₀(right))` — Each integer in `[left, right]` is checked by extracting its decimal digits (at most 5 digits since `right <= 10^4`).
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant auxiliary memory is used (`index`, `c1`, `c2`, `i`, and `j`).

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* selfDividingNumbers(int left, int right, int* returnSize) {
    int *ans=(int *)malloc((right-left+1)*sizeof(int));
    int index=0;
    for(int i=left;i<=right;i++){
        int c1=0;
        int c2=0;
        for(int j=i;j>0;j=j/10){
            c1++;
            if(j%10!=0 && i%(j%10)==0){
                c2++;
            }
        }
        if(c1==c2){
            ans[index++]=i;
        }
    }
    *returnSize=index;
    return ans;
}
