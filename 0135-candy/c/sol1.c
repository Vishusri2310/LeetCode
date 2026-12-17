// ## Approach
//
// * Handle the base case directly: if `ratingsSize == 1`, return `1`.
// * Create an auxiliary array `ans` of size `ratingsSize` and initialize `ans[0] = 1`.
// * Perform a left-to-right greedy pass (`i = 1` to `ratingsSize - 1`):
//   * Initialize each child with `ans[i] = 1`.
//   * If `ratings[i] > ratings[i - 1]`, ensure the current child gets one more candy than the left neighbor (`ans[i] = ans[i - 1] + 1`).
// * Perform a right-to-left greedy pass (`i = ratingsSize - 2` down to `0`):
//   * If `ratings[i] > ratings[i + 1]` and `ans[i + 1] + 1 > ans[i]`, update `ans[i] = ans[i + 1] + 1` so both left and right neighbor conditions hold simultaneously.
// * Sum all values in `ans` and return `sum`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We make three linear passes over the array of size `n` (`ratingsSize`): left-to-right, right-to-left, and a final summation pass.
// * Space Complexity: `O(n)` — An auxiliary array `ans` of size `n` is used to store the candy count for each child.

int candy(int* ratings, int ratingsSize) {
    int ans[ratingsSize];
    if (ratingsSize == 1) {
        return 1;
    }
    ans[0] = 1;
    for (int i = 1; i < ratingsSize; i++) {
        ans[i] = 1;
        if (ratings[i] > ratings[i - 1]) {
            ans[i] = ans[i - 1] + 1;
        }
    }

    for (int i = ratingsSize - 2; i >= 0; i--) {
        if (ratings[i] > ratings[i + 1] && ans[i+1]+1>ans[i]) {
            ans[i] = ans[i + 1] + 1;
        }
    }
    int sum = 0;
    for (int j = 0; j < ratingsSize; j++) {
        sum += ans[j];
    }
    return sum;
}
