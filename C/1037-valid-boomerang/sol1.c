// ## Approach
//
// * Avoid floating-point division and division-by-zero edge cases by comparing the slopes between `(points[0], points[1])` and `(points[0], points[2])` via cross multiplication (equivalent to checking if the cross product of vectors `P0P1` and `P0P2` is non-zero).
// * Compute the four coordinate differences: `x1 = points[1][0] - points[0][0]`, `x2 = points[2][1] - points[0][1]`, `x3 = points[1][1] - points[0][1]`, and `x4 = points[2][0] - points[0][0]`.
// * Return `x1 * x2 - x3 * x4 != 0`: if the cross product is non-zero, the three points are strictly distinct and non-collinear (forming a valid triangle/boomerang); if zero, they either overlap or lie on the same straight line.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — The input always contains exactly 3 points (`pointsSize == 3`), and we perform a fixed number of arithmetic operations and a single comparison.
// * Space Complexity: `O(1)` — Only four integer variables (`x1`, `x2`, `x3`, and `x4`) are allocated.

bool isBoomerang(int** points, int pointsSize, int* pointsColSize) {
    int x1=points[1][0]-points[0][0];
    int x2=points[2][1]-points[0][1];
    int x3=points[1][1]-points[0][1];
    int x4=points[2][0]-points[0][0];
    return x1*x2-x3*x4 !=0;
}
