// ## Approach
//
// * Immediately return `false` if `n <= 0`, since powers of three are strictly positive.
// * Continuously divide `n` by `3` inside a `while` loop as long as `n` is divisible by `3` (`n % 3 == 0`):
//   * If `n` reduces down to `1` (`3^0`), return `true`.
//   * If `n` is no longer divisible by `3` before reaching `1`, return `false`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₃(n))` — In each iteration, `n` is divided by `3`, taking at most \(\lfloor \log_3(n) \rfloor + 1\) steps (at most 20 iterations for a 32-bit signed integer).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used by updating `n` in-place.

bool isPowerOfThree(int n) {
    if (n <= 0) {
        return false;
    }
    while (1) {
        if (n == 1) {
            return true;
        } else if (n % 3 == 0) {
            n = n / 3;
        } else {
            return false;
        }
    }
}
