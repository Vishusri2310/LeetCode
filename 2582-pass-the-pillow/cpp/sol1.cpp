// ## Approach
//
// * Recognize that passing the pillow from one end of the line (`1`) to the other end (`n`) requires `n - 1` seconds (a single full traversal).
// * Compute the number of completed full traversals using `round = time / (n - 1)` and the remaining steps in the current traversal using `start = time % (n - 1)`.
// * Determine the current direction based on the parity of `round`:
//   * If `round % 2 == 0`, the pillow is moving forward from person `1` toward `n`, so return `1 + start`.
//   * If `round % 2 == 1`, the pillow is moving backward from person `n` toward `1`, so return `n - start`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Computes the exact 1-indexed position directly using constant-time integer division and modulo operations.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `start` and `round`.

class Solution {
public:
    int passThePillow(int n, int time) {
        int start=time%(n-1);
        int round=time/(n-1);
        if(round%2==0){
            return 1+start;
        } else {
            return n-start;
        }
    }
};
