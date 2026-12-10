// ## Approach
//
// * Immediately return `false` if `n <= 0`, since powers of four are strictly positive.
// * Continuously divide `n` by `4` inside a `while` loop as long as `n` is divisible by `4` (`n % 4 == 0`):
//   * If `n` reduces down to `1` (`4^0`), return `true`.
//   * If `n` is no longer divisible by `4` before reaching `1`, return `false`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₄(n))` — In each iteration, `n` is divided by `4`, taking at most \(\lfloor \log_4(n) \rfloor + 1\) steps (at most 16 iterations for a 32-bit signed integer).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used by updating `n` in-place.

bool isPowerOfFour(int n) {
    if (n <= 0) {
        return false;
    }
    while (1) {
        if (n == 1) {
            return true;
        } else if (n % 4 == 0) {
            n = n / 4;
        } else {
            return false;
        }
    }
}
