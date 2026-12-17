// ## Approach
//
// * Immediately return `false` if `n > 333`, because `3 * n` would become a 4-digit number, making the concatenated result longer than 9 digits.
// * Track the running `sum` (initialized to `0`), running product `prod` (initialized to `1`), and digit counter `pos` (initialized to `1`) across all 9 digits of `n`, `2 * n`, and `3 * n` in a single loop:
//   * Extract each digit `i % 10` and accumulate it into `sum` and `prod`.
//   * After processing the 3rd digit (`pos == 3`), reassign `i = 20 * n` so the loop update `i = i / 10` transitions seamlessly to `2 * n`.
//   * After processing the 6th digit (`pos == 6`), reassign `i = 30 * n` so the loop transitions seamlessly to `3 * n`.
// * Return `sum == 45 && prod == 362880` (`1 + 2 + ... + 9 = 45` and `9! = 362880`, which rejects any `0`s and verifies that all digits `1` through `9` appear once).
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — The input `n` is strictly a 3-digit integer (`100 <= n <= 333`), so the loop always executes a fixed 9 iterations.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum`, `pos`, `prod`, and `i`.

bool isFascinating(int n) {
    if (n>333){
        return false;
    }
    int sum=0;
    int pos=1;
    int prod=1;
    for (int i=n;i>0;i=i/10){
        if(pos==3){
            sum+=i%10;
            prod*=i%10;
            i=20*n;
            pos++;
        } else if (pos==6){
            sum+=i%10;
            prod*=i%10;
            i=30*n;
            pos++;
        } else {
            sum+=i%10;
            prod*=i%10;
            pos++;
        }
    }
    return sum==45 && prod==362880;
}
