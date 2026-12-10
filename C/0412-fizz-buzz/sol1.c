// ## Approach
//
// * Set `*returnSize = n` and dynamically allocate an array of string pointers `ans` of size `n + 1`.
// * Iterate from `i = 1` up to `n` and evaluate the divisibility rules for each index `i - 1`:
//   * If `i % 15 == 0`, store `"FizzBuzz"`.
//   * Else if `i % 5 == 0`, store `"Buzz"`.
//   * Else if `i % 3 == 0`, store `"Fizz"`.
//   * Otherwise, count the number of digits `len` in `i`, dynamically allocate `len + 1` bytes with a null terminator `'\0'`, and extract each digit from right to left using `k % 10 + '0'`.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n log₁₀(n))` — We iterate from `1` to `n`, and for numbers not divisible by 3 or 5, converting `i` to a string takes `O(log₁₀(i))` digit extractions.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output string array `ans` required by the function signature, only constant auxiliary memory is used (`len`, `i`, `j`, and `k`).

char** fizzBuzz(int n, int* returnSize) {
    *returnSize=n;
    char **ans=(char **)malloc((n+1)*sizeof(char *));
    ans[n]=malloc(1);
    ans[n]='\0';
    for (int i=1;i<=n;i++){
        if (i%15==0){
            ans[i-1]=malloc(9);
            ans[i-1]="FizzBuzz";
            ans[i-1][8]='\0';
        } else if(i%5==0){
            ans[i-1]=malloc(5);
            ans[i-1]="Buzz";
        } else if(i%3==0){
            ans[i-1]=malloc(5);
            ans[i-1]="Fizz";
        } else {
            int len = 0;
            for (int j=i;j>0;j=j/10){
                len++;
            }
            ans[i-1]=malloc(len+1);
            ans[i-1][len]='\0';
            for (int k=i;k>0;k=k/10){
                ans[i-1][--len]=k%10 + '0';
            }
        }
    }
    return ans;
}
