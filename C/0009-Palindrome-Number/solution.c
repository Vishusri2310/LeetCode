// ## Approach

// * Immediately return `false` if `x < 0`, since negative numbers cannot be palindromes.
// * Use a `long long int` variable `rev` to reverse the digits of `x` without risking 32-bit integer overflow.
// * Loop through each digit of `x` using modulo (`% 10`) and integer division (`/ 10`), building the reversed number.
// * Compare `rev` with the original `x` and return `true` if they match, or `false` otherwise.

// ## Complexity Analysis

// * Time Complexity:** `O(log₁₀(x))` — The loop runs once for each digit in `x` (roughly \(\log_{10}(x) + 1\) iterations).
// * Space Complexity:** `O(1)` — Only a constant amount of extra memory is used for `rev` and `i`.

bool isPalindrome(long long int x) {
    if (x<0){
        return false;
    }
    long long int rev=0,i;
    for (i=x;i>0;i=i/10){
        rev = rev*10+i%10;
    }
    if (rev==x){
        return true;
    } else {
        return false;
    }
}
