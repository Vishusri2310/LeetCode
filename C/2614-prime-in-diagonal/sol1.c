// ## Approach
//
// * Write a helper function `isprime(int n)` that returns `false` for `n <= 1`, checks for divisors from `2` up to `√n` (`i * i <= n`), and returns `true` if no divisors exist.
// * Initialize `ans = 0` to track the maximum diagonal prime found so far.
// * Iterate through each row index `i` from `0` to `numsSize - 1` to inspect both diagonals simultaneously:
//   * Extract the primary diagonal element `val1 = nums[i][i]` and the secondary diagonal element `val2 = nums[i][numsSize - i - 1]`.
//   * Test both values for primality using `isprime()` and find the larger prime `temp` between them (defaulting to `0` if neither is prime).
//   * Update `ans` if `temp > ans`.
// * Return `ans` once all diagonal elements have been checked.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n * √M)` — Where `n` is `numsSize` and `M` is the maximum diagonal value (`4 * 10^6`). We iterate over `2n` diagonal elements, performing an `O(√M)` primality check on each.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `ans`, `val1`, `val2`, `temp`, and loop counters.

bool isprime(int n){
    if(n<=1){
        return false;
    }
    for (int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int diagonalPrime(int** nums, int numsSize, int* numsColSize) {
    int ans=0;
    for (int i=0;i<numsSize;i++){
        int val1=nums[i][i];
        int val2=nums[i][numsSize-i-1];
        int temp=0;
        int isval1prime=isprime(val1);
        int isval2prime=isprime(val2);
        if(isval1prime && isval2prime){
            temp=val1>=val2?val1:val2;
        } else if(isval1prime){
            temp=val1;
        } else if(isval2prime){
            temp=val2;
        }
        if(ans==0){
            ans=temp;
            continue;
        } else if (temp>ans){
            ans=temp;
        }
    }
    return ans;
}
