// ## Approach
//
// * Set `*returnSize = n`, dynamically allocate the row pointer array `ans` of size `n` along with `*returnColumnSizes`, and allocate each of the `n` rows of length `n`.
// * Maintain four shrinking boundary pointers (`top = 0`, `bottom = n - 1`, `left = 0`, `right = n - 1`) and a sequential counter `index = 1`.
// * Loop while `left <= right && top <= bottom`, filling one outer layer of the `n x n` matrix per iteration:
//   * Fill left to right along the `top` row, then increment `top++`.
//   * Fill top to bottom along the `right` column, then decrement `right--`.
//   * If `left <= right`, fill right to left along the `bottom` row, then decrement `bottom--`.
//   * If `top <= bottom`, fill bottom to top along the `left` column, then increment `left++`.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n^2)` — Every cell in the `n x n` matrix is allocated and populated with its sequential value exactly once.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated `n x n` output matrix `ans` and `*returnColumnSizes` required by the function signature, only constant auxiliary memory is used for boundary pointers and loop counters.

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** generateMatrix(int n, int* returnSize, int** returnColumnSizes) {
    int **ans=(int **)malloc(n*sizeof(int *));
    *returnSize=n;
    int top=0;
    int bottom=n-1;
    int left=0;
    int right=n-1;
    int index=0;
    (*returnColumnSizes)=malloc(n*sizeof(int));
    for(int k=1;k<=n;k++){
        ans[index]=malloc(n*sizeof(int));
        (*returnColumnSizes)[index++]=n;
    }
    index=1;
    while(left<=right && top<=bottom){
        for(int j=left;j<=right;j++){
            ans[top][j]=index++;
        }
        top++;
        for(int j=top;j<=bottom;j++){
            ans[j][right]=index++;
        }
        right--;
        if(left<=right){
            for(int j=right;j>=left;j--){
                ans[bottom][j]=index++;
            }
            bottom--;
        }
        if(top<=bottom){
            for(int j=bottom;j>=top;j--){
                ans[j][left]=index++;
            }
            left++;
        }
    }
    return ans;
}
