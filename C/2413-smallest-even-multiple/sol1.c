// ## Approach
//
// * Check if `n` is already divisible by `2` using the modulo operator (`n % 2 == 0`).
// * If `n` is even, `n` itself is the least common multiple of `2` and `n`—return `n`.
// * If `n` is odd, `2` and `n` share no common factors other than `1`, so their smallest common multiple is `2 * n`—return `2 * n`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Evaluates the answer using a single modulo check and at most one multiplication.
// * Space Complexity: `O(1)` — Uses no extra memory beyond the input parameter `n`.

int smallestEvenMultiple(int n) {
    if (n%2==0){
        return n;
    }
    return 2*n;
}
