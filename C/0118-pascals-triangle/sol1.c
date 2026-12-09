// ## Approach
//
// * Set `*returnSize = numRows` and dynamically allocate `*returnColumnSizes` along with the main 2D pointer array `ans` of size `numRows`.
// * Initialize the first row (`ans[0] = [1]`, `(*returnColumnSizes)[0] = 1`), and return immediately if `numRows == 1`.
// * Otherwise, initialize the second row (`ans[1] = [1, 1]`, `(*returnColumnSizes)[1] = 2`).
// * Loop through the remaining rows from `i = 2` up to `numRows - 1`:
//   * Allocate `i + 1` integers for `ans[i]` and record `(*returnColumnSizes)[i] = i + 1`.
//   * Populate each element `ans[i][j]` for `0 <= j <= i`: set the first and last elements (`j == 0 || j == i`) to `1`, and compute interior elements as the sum of the two elements directly above (`ans[i - 1][j] + ans[i - 1][j - 1]`).
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(numRows²)` — Generating each row `i` requires `i + 1` operations, resulting in `1 + 2 + ... + numRows = numRows(numRows + 1) / 2` total element computations.
// * Space Complexity: `O(1)` — Aside from the dynamically allocated output matrix `ans` and `*returnColumnSizes` required by the function signature, only constant auxiliary memory is used (`i` and `j`).

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** generate(int numRows, int* returnSize, int** returnColumnSizes) {
    *returnSize=numRows;
    *returnColumnSizes = (int*)malloc(numRows*sizeof(int));
    (*returnColumnSizes)[0]=1;
    int **ans=(int **)malloc(numRows*sizeof(int *));
    ans[0]=(int *)malloc(sizeof(int));
    ans[0][0]=1;
    if (numRows==1){
        return ans;
    } else {
        ans[1]=(int *)malloc(2*sizeof(int));
        ans[1][0]=1;
        ans[1][1]=1;
        (*returnColumnSizes)[1]=2;
    }
    for (int i=2;i<numRows;i++){
        ans[i]=(int *)malloc((i+1)*sizeof(int));
        (*returnColumnSizes)[i]=i+1;
        for (int j=0;j<=i;j++){
            if(j==0||j==i){
                ans[i][j]=1;
            } else {
                ans[i][j]=ans[i-1][j]+ans[i-1][j-1];
            }
        }
    }
    return ans;
}
