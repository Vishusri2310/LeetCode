# ## Approach
#
# * Reconstruct the full integer `x` from the `digits` list by iterating from left to right and updating `x = x * 10 + i` (taking advantage of Python's built-in arbitrary-precision integers).
# * Increment the resulting integer by one (`x = x + 1`).
# * Convert `x` to its string representation `str(x)`, iterate through each character index `j`, cast each character back to an `int`, and append it to the result list `y`.
# * Return `y`.
#
# ## Complexity Analysis
#
# * Time Complexity: `O(n^2)` — Where `n` is `len(digits)`. Repeatedly multiplying and adding arbitrary-precision integers of up to `n` digits takes `O(n)` per step across `n` steps, followed by `O(n)` to convert back to a list of digits.
# * Space Complexity: `O(n)` — Stores the string representation `x` and the output list `y` of size `n` (or `n + 1` when all digits are `9`).

class Solution:
    def plusOne(self, digits: list[int]) -> list[int]:
        x = 0
        for i in digits:
            x = x*10 +i
        x = x + 1
        x = str(x)
        y = []
        for j in range(len(x)):
            y.append(int(x[j]))
        return y
