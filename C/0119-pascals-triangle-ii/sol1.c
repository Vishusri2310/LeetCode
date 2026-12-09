// ## Approach
//
// * Set `*returnSize = rowIndex + 1` and allocate a 2-row buffer `ans` to track only the previous row (`ans[0]`) and current row (`ans[1]`).
// * Initialize `ans[0] = [1]` and return it directly if `rowIndex == 0`; otherwise initialize `ans[1] = [1, 1]`.
// * For each subsequent row `i` from `2` up to `rowIndex`:
//   * Resize `ans[0]` to `i` integers and copy the previous row from `ans[1]` into `ans[0]` using `memcpy`.
//   * Resize `ans[1]` to `i + 1` integers and populate it: set the endpoints (`j == 0 || j == i`) to `1`, and compute interior values as `ans[0][j] + ans[0][j - 1]`.
// * Copy the final row from `ans[1]` into a newly allocated `res` array, free all temporary memory (`ans[0]`, `ans[1]`, and `ans`), and return `res`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(rowIndex²)` — Building row `i` takes `O(i)` steps across `rowIndex` iterations, totaling `O(rowIndex²)` operations.
// * Space Complexity: `O(rowIndex)` — Only two rows of size up to `rowIndex + 1` are maintained in memory at any time rather than the entire triangle.

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getRow(int rowIndex, int* returnSize) {
    *returnSize=rowIndex+1;
    int **ans=(int **)malloc(2*sizeof(int *));
    ans[0]=(int *)malloc(sizeof(int));
    ans[0][0]=1;
    if (rowIndex==0){
        return ans[rowIndex];
    } else {
        ans[1]=(int *)malloc(2*sizeof(int));
        ans[1][0]=1;
        ans[1][1]=1;
    }
    for (int i=2;i<=rowIndex;i++){
        ans[0]=(int *)realloc(ans[0],(i)*sizeof(int));
        memcpy(ans[0],ans[1],i*sizeof(int));
        ans[1]=(int *)realloc(ans[1],(i+1)*sizeof(int));
        for (int j=0;j<=i;j++){
            if(j==0||j==i){
                ans[1][j]=1;
            } else {
                ans[1][j]=ans[0][j]+ans[0][j-1];
            }
        }
    }
    int *res=(int *)malloc((rowIndex+1)*sizeof(int));
    memcpy(res,ans[1],(rowIndex+1)*sizeof(int));
    free(ans[0]);
    free(ans[1]);
    free(ans);
    return res;
}
