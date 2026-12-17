
// ## Approach
//
// * Recognize that passing the ball from one end of the queue (`0`) to the other end (`n - 1`) takes `n - 1` seconds (a single full traversal).
// * Compute the number of completed full traversals using `round = k / (n - 1)` and the remaining steps in the current traversal using `start = k % (n - 1)`.
// * Determine the current direction based on the parity of `round`:
//   * If `round % 2 == 0`, the ball is moving left-to-right starting from child `0`, so return `start`.
//   * If `round % 2 == 1`, the ball is moving right-to-left starting from child `n - 1`, so return `n - 1 - start`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Computes the exact 0-indexed position directly using constant-time integer division and modulo operations.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `start` and `round`.

class Solution {
public:
    int numberOfChild(int n, int k) {
        int start=k%(n-1);
        int round=k/(n-1);
        if(round%2==0){
            return start;
        } else{
            return n-1-start;
        }
    }
};
