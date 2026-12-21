// ## Approach
//
// * Capture the initial length `n = nums.size()` before modifying the vector so the loop bound remains fixed.
// * Iterate through indices `i` from `0` to `n - 1`, appending `nums[i]` to the back of `nums` using `nums.push_back(nums[i])`.
// * Return the doubled `nums` vector directly.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is the original length of `nums`. We iterate `n` times, performing an amortized `O(1)` `push_back` operation on each step.
// * Space Complexity: `O(n)` — Expands the vector in-place by `n` additional elements (or `O(1)` auxiliary space beyond the returned `2n` vector).

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
    int n=nums.size();
    for (int i =0;i<n;i++){
        nums.push_back(nums[i]);
    }
    return nums;    
    }
};
