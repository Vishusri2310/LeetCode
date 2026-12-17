// ## Approach
//
// * Compute the initial reference differences `dx = coordinates[1][0] - coordinates[0][0]` and `dy = coordinates[1][1] - coordinates[0][1]` between the first two points.
// * Iterate through all remaining points from `i = 2` up to `coordinatesSize - 1`:
//   * Calculate the coordinate differences from the first point: `cdx = coordinates[i][0] - coordinates[0][0]` and `cdy = coordinates[i][1] - coordinates[0][1]`.
//   * Avoid division-by-zero on vertical lines (`dx == 0`) by checking collinearity via cross-multiplication (`cdy * dx != cdx * dy`). If unequal, immediately return `false`.
// * If all points satisfy the collinearity check, return `true`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `coordinatesSize`. We traverse the points once starting from index `2`, performing `O(1)` arithmetic and comparison operations per point.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `dx`, `dy`, `cdx`, `cdy`, and `i`.

bool checkStraightLine(int** coordinates, int coordinatesSize, int* coordinatesColSize) {
    int dx=coordinates[1][0]-coordinates[0][0];
    int dy=coordinates[1][1]-coordinates[0][1];

    for (int i=2;i<coordinatesSize;i++){
        int cdx=coordinates[i][0]-coordinates[0][0];
        int cdy=coordinates[i][1]-coordinates[0][1];
        if(cdy*dx!=cdx*dy){
            return false;
        }
    }
    return true;
}
