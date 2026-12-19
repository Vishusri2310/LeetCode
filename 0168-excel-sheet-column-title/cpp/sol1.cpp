// ## Approach
//
// * Initialize an empty result string `ans = ""`.
// * Convert `n` into a 1-indexed base-26 representation by looping while `n > 0`:
//   * Decrement `n--` first to shift the 1-indexed letters (`1..26`) into a 0-indexed offset (`0..25`), cleanly handling multiples of `26` like `'Z'`.
//   * Map the remainder `n % 26` to its uppercase character `ch = 'A' + n % 26`.
//   * Prepend `ch` to the front of `ans` (`ans = ch + ans`) since characters are extracted from least significant to most significant.
//   * Divide `n /= 26` to move to the next column position.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₂₆(n))` — The loop runs once per base-26 digit in `n` (at most 7 iterations since `n <= 2^31 - 1`).
// * Space Complexity: `O(log₂₆(n))` — Stores the output string `ans` containing up to `⌊log₂₆(n)⌋ + 1` characters.

class Solution {
public:
    string convertToTitle(int n) {
    string ans="";
    while (n>0){
        n--;
        char ch='A'+n%26;
        ans=ch+ans;
        n/=26;
    }
    return ans;
    }
};
