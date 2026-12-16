// ## Approach
//
// * Store the array length `n = nums.size()` and initialize a 2-element result vector `ans(2)`.
// * Use two nested loops to check every distinct pair of indices `(i, j)` with `0 <= i < j < n`:
//   * If `nums[i] + nums[j] == target`, record `ans[0] = i` and `ans[1] = j` and immediately return `ans`.
// * Return `ans` as a fallback if no pair matches.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n^2)` — Where `n` is `nums.size()`. In the worst case, we compare all \(\frac{n(n - 1)}{2}\) pairs of elements.
// * Space Complexity: `O(1)` — Aside from the 2-element output vector `ans` required by the function signature, only constant auxiliary memory is used for `n`, `i`, and `j`.

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int> ans(2);
        for (int i=0;i<n;i++){
            for (int j=i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    ans[0]=i;
                    ans[1]=j;
                    return ans;
                }
            }
        }
        return ans;
    }
};
