// ## Approach
//
// * Extract dimensions `m = matrixSize` and `n = matrixColSize[0]`, set `*returnSize = m * n`, and dynamically allocate the output array `ans` of size `m * n`.
// * Maintain four shrinking boundary pointers (`top = 0`, `bottom = m - 1`, `left = 0`, `right = n - 1`) and a write pointer `index = 0`.
// * Loop while `top <= bottom && left <= right`, peeling off one outer layer of the matrix per iteration:
//   * Traverse left to right along the `top` row, then increment `top++`.
//   * Traverse top to bottom along the `right` column, then decrement `right--`.
//   * If `top <= bottom`, traverse right to left along the `bottom` row, then decrement `bottom--` (guarding against duplicate traversal on single-row layers).
//   * If `left <= right`, traverse bottom to top along the `left` column, then increment `left++` (guarding against duplicate traversal on single-column layers).
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(m * n)` — Every element in the `m x n` matrix is visited and appended to `ans` exactly once.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output array `ans` required by the function signature, only constant auxiliary memory is used for boundary pointers and loop counters.

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* spiralOrder(int** matrix, int matrixSize, int* matrixColSize,
                 int* returnSize) {
    int m = matrixSize;
    int n = matrixColSize[0];
    *returnSize = m * n;
    int* ans = (int*)calloc(m * n, sizeof(int));
    int top = 0;
    int bottom = m - 1;
    int left = 0;
    int right = n - 1;
    int index = 0;
    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) {
            ans[index++] = matrix[top][i];
        }
        top++;
        for (int j = top; j <= bottom; j++) {
            ans[index++] = matrix[j][right];
        }
        right--;
        if (top <= bottom) {
            for (int k = right; k >= left; k--) {
                ans[index++] = matrix[bottom][k];
            }
            bottom--;
        }
        if (left <= right) {
            for (int l = bottom; l >= top; l--) {
                ans[index++] = matrix[l][left];
            }
            left++;
        }
    }
    return ans;
}
