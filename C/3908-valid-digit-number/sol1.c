// ## Approach
//
// * If `n < 10`, `n` is a single-digit number: if its only digit equals `x`, it starts with `x` (invalid), and otherwise it does not contain `x` (also invalid), so immediately return `false`.
// * Initialize a counter `occ = 0` and extract digits of `n` from right to left using a `for` loop (`i = n; i > 0; i /= 10`):
//   * When `i < 10`, we are inspecting the leftmost (leading) digit; if `i % 10 == x`, `n` starts with `x`, so immediately return `false`.
//   * Otherwise, whenever `i % 10 == x`, increment `occ`.
// * After checking all digits, return `true` if `occ >= 1`, and `false` otherwise.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(n))` — The loop runs once per decimal digit of `n` (at most 6 iterations for `n <= 10^5`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `occ` and `i`.

bool validDigit(int n, int x) {
    if(n<10){
        return false;
    }
    int occ=0;
    for(int i=n;i>0;i=i/10){
        if(i<10 && i%10==x){
            return false;
        }
        if(i%10==x){
            occ++;
        }
    }
    if(occ>=1){
        return true;
    } else {
        return false;
    }
}
