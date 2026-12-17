// ## Approach
//
// * Initialize an accumulator variable `ans = 0`.
// * Iterate through every element in `nums` and apply the bitwise XOR operator (`ans = ans ^ nums[i]`).
// * Because XOR is both commutative and associative, and any number XORed with itself cancels out to `0` (`a ^ a = 0`) while `a ^ 0 = a`, all duplicate elements cancel out, leaving only the unique number in `ans`.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We traverse the array of size `n` (`numsSize`) once, performing a single `O(1)` bitwise XOR operation per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `ans` and the loop variable `i`.

int singleNumber(int* nums, int numsSize) {
    int ans=0;
    for (int i=0;i<numsSize;i++){
        ans=ans^nums[i];
    }
    return ans;
}
