// ## Approach
//
// * Immediately return `false` if `n <= 0`, since ugly numbers must be strictly positive integers.
// * Repeatedly divide `n` by `2`, `3`, and `5` inside a `while` loop as long as `n` is divisible by any of those prime factors (`n % 2 == 0 || n % 3 == 0 || n % 5 == 0`).
// * Once all factors of `2`, `3`, and `5` have been stripped out, return `n == 1` (`true` if no other prime factors remain, `false` otherwise).
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log n)` — In each iteration, `n` is divided by at least `2`, taking at most \(\lfloor \log_2(n) \rfloor\) divisions (at most 31 steps for a 32-bit signed integer).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used by updating `n` in-place.

bool isUgly(int n) {
    if(n<=0){
        return false;
    } 
    while(n%2==0 || n%3==0 || n%5==0){
        if(n%2==0){
            n=n/2;
        } else if(n%3==0){
            n=n/3;
        } else {
            n=n/5;
        }
    }
    return n==1;
}
