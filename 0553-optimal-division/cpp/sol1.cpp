// ## Approach
//
// * Since every element satisfies `nums[i] >= 2`, `nums[0]` is always in the numerator and `nums[1]` is always in the denominator. To maximize the total fraction \(\frac{\text{nums}[0]}{\text{denominator}}\), we minimize the denominator by grouping all remaining elements from `nums[1]` to `nums[n - 1]` into a single left-associative division chain `(nums[1]/nums[2]/.../nums[n-1])`, turning `nums[2]` through `nums[n - 1]` into multipliers of the overall numerator.
// * Handle small array sizes where parentheses are unnecessary or invalid:
//   * If `n == 1`, return `to_string(nums[0])`.
//   * If `n == 2`, return `to_string(nums[0]) + '/' + to_string(nums[1])`.
// * For `n >= 3`, initialize `ans = to_string(nums[0]) + '/' + '('`, append each intermediate element `to_string(nums[i]) + '/'` for `1 <= i < n - 1`, and finish with `to_string(nums[n - 1]) + ')'`.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `nums.size()`. We convert each integer to a string and append it once in a single linear pass (`n <= 10`).
// * Space Complexity: `O(n)` — Stores the constructed output string `ans` containing all `n` numbers, slashes, and parentheses.

class Solution {
public:
    string optimalDivision(vector<int>& nums) {
    int n=nums.size();
    if(n==1){
        return to_string(nums[0]);
    } else if(n==2){
        return to_string(nums[0])+'/'+to_string(nums[1]);
    }
    string ans=to_string(nums[0])+'/'+'(';
    for (int i=1;i<n-1;i++){
        ans = ans + to_string(nums[i]) + '/';
    }
    ans=ans+to_string(nums[n-1])+')';
    return ans;
    }
};
