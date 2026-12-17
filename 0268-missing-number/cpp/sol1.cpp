// ## Approach
//
// * Store the array length `n = nums.size()`, and initialize two accumulators: `sum = 0` for the sum of elements present in `nums` and `actsum = 0` for the expected sum of all integers in `[0, n]`.
// * Loop through all indices `i` from `0` to `n - 1`:
//   * Add `nums[i]` to `sum`.
//   * Add `i + 1` to `actsum` (summing `1` through `n`, since adding `0` does not affect the total).
// * Subtract the actual array sum from the expected full-range sum (`actsum - sum`) to isolate the single missing number and return it.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `nums.size()`. We traverse the vector once, performing constant-time additions per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `n`, `sum`, `actsum`, and `i`.

class Solution {
public:
    int missingNumber(vector<int>& nums) {
    int n=nums.size();
    int sum=0;
    int actsum=0;
    for(int i=0;i<n;i++){
        sum+=nums[i];
        actsum+=i+1;
    }
    return actsum-sum;  
    }
};
