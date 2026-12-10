// ## Approach
//
// * Immediately return `false` if `n <= 0`, since powers of two are strictly positive.
// * Continuously divide `n` by `2` inside a `while` loop as long as `n` is divisible by `2` (`n % 2 == 0`):
//   * If `n` reduces down to `1` (`2^0`), return `true`.
//   * If `n` is no longer divisible by `2` before reaching `1`, return `false`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₂(n))` — In each iteration, `n` is halved, taking at most \(\lfloor \log_2(n) \rfloor + 1\) steps (at most 31 iterations for a 32-bit signed integer).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used by updating `n` in-place.

bool isPowerOfTwo(int n) {
    if (n <= 0) {
        return false;
    }
    while (1) {
        if (n == 1) {
            return true;
        } else if (n % 2 == 0) {
            n = n / 2;
        } else {
            return false;
        }
    }
}
