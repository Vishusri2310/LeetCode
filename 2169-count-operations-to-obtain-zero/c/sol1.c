// ## Approach
//
// * Initialize an operation counter `count = 0`.
// * Loop while both numbers are non-zero (`num1 != 0 && num2 != 0`):
//   * If `num1 >= num2`, subtract `num2` from `num1` (`num1 = num1 - num2`).
//   * Otherwise, subtract `num1` from `num2` (`num2 = num2 - num1`).
//   * Increment `count` by `1` to record the completed subtraction step.
// * Return `count` as soon as either `num1` or `num2` reaches `0`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(max(num1, num2))` — In the worst case (such as when one number is `1` and the other is `10^5`), `1` is subtracted repeatedly until the larger number reaches `0`.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `count` by updating `num1` and `num2` in-place.

int countOperations(int num1, int num2) {
    int count=0;
    while(num1!=0 && num2!=0){
        if(num1>=num2){
            num1=num1-num2;
        } else {
            num2=num2-num1;
        }
        count++;
    }
    return count;
}
