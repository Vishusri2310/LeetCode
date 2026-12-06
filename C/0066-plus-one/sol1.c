// ## Approach
//
// * Calculate the sum of all elements in `digits` to detect if every digit is `9` (`sum == 9 * digitsSize`). If so, increment `anssize` by `1` to accommodate the extra leading digit.
// * Set `*returnSize = anssize` and dynamically allocate the result array `ans` of size `anssize`.
// * Initialize `carry = 1` and iterate backward through `digits` from `digitsSize - 1` down to `0`:
//   * When `anssize == digitsSize`, populate `ans[j]` directly: if `digits[j] == 9` and `carry == 1`, set `ans[j] = 0` and keep `carry = 1`; otherwise set `ans[j] = digits[j] + carry` and reset `carry = 0`.
//   * When `anssize > digitsSize` (all-9s case), populate `ans[j + 1] = 0` for each `9` and keep `carry = 1`.
// * After the loop finishes, if `carry == 1`, set the leading element `ans[0] = 1` and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We perform two linear passes over the array of size `n` (`digitsSize`): one to sum the digits and one backward pass to compute the incremented result.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant extra memory is used (`anssize`, `sum`, `carry`, `i`, and `j`).

int* plusOne(int* digits, int digitsSize, int* returnSize) {
    int anssize=digitsSize;
    int sum=0;
    for (int i=0;i<digitsSize;i++){
        sum+=digits[i];
    }
    if (sum==9*digitsSize){
        anssize++;
    }
    *returnSize=anssize;
    int* ans=(int*)malloc(anssize*sizeof(int));
    int carry=1;
    for (int j=digitsSize-1;j>=0;j--){
        if(anssize==digitsSize){
          if(digits[j]==9 && carry==1){
            ans[j]=0;
            carry=1;
            } else{
            ans[j]=digits[j]+carry;
            carry=0;
            }  
        } else {
            if(digits[j]==9){
                ans[j+1]=0;
                carry=1;
            } else{
                ans[j+1]=digits[j]+carry;
                carry=0;
            }
        }
    }
    if(carry==1){
        ans[0]=1;
    }
    return ans;
}
