// ## Approach
//
// * Allocate a 12-byte character buffer `ans` (sufficient to hold any base-7 representation within the `±10^7` constraint, including a sign and null terminator).
// * Handle edge cases for sign and zero:
//   * If `num < 0`, negate `num`, place `'-'` at `ans[0]`, and set `index = 1` and `start = 1` so the sign stays fixed during reversal.
//   * If `num == 0`, return `"0"` immediately.
// * Extract base-7 digits from least significant to most significant by repeatedly taking `i % 7 + '0'` and dividing `i` by `7`, then null-terminate `ans[index] = '\0'`.
// * Reverse the digit characters in-place between `start` and `end = index - 1` using a two-pointer `while` loop, and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₇(|num|))` — Extracting the base-7 digits and reversing them each take steps proportional to the number of base-7 digits in `num` (at most 9 digits for `10^7`).
// * Space Complexity: `O(1)` — Aside from the fixed 12-byte output buffer `ans` required by the function signature, only constant auxiliary memory is used (`index`, `start`, `end`, `i`, and `temp`).

char* convertToBase7(int num) {
    char *ans=(char *)malloc(12);
    int index=0;
    int start=0;
    int end=0;
    if(num < 0){
        num=-num;
        index++;
        ans[0]='-';
        start=1;
    } else if (num==0){
        return "0";
    }
    for(int i =num;i!=0;i=i/7){
        ans[index]=i%7 + '0';
        index++;
    }
    end+=index-1;
    ans[index]='\0';
    while (start<end){
        int temp = ans[start];
        ans[start]=ans[end];
        ans[end]=temp;

        start++;
        end--;
    }
    return ans;
}
