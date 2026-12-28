// ## Approach
//
// * Evaluate the conditional rules in order using an `if / else if` chain:
//   * If `timer == 0`, return `"Green"`.
//   * Else if `timer == 30`, return `"Orange"`.
//   * Else if `timer > 30 && timer <= 90`, return `"Red"`.
// * If none of the valid signal conditions match, fall through and return `"Invalid"`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Performs at most three integer comparisons to determine the signal state.
// * Space Complexity: `O(1)` — Uses only constant space for the returned string literal.

class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (timer > 30 && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
};
