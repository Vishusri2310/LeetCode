// ## Approach
//
// * Initialize a boolean tracking vector `seen(n + 1, false)` to detect the duplicated element, along with accumulators `sum = 0` (actual array sum) and `actsum = 0` (expected sum of `1` through `n`).
// * Iterate with `i` from `1` to `n`:
//   * Check `seen[nums[i - 1]]`: if it is already `true`, record `repeat = nums[i - 1]`.
//   * Mark `seen[nums[i - 1]] = true`, add `i` to `actsum`, and add `nums[i - 1]` to `sum`.
// * Since `sum = actsum + repeat - missing`, solve for the missing number as `repeat + actsum - sum` and return `{repeat, repeat + actsum - sum}`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `nums.size()`. We traverse the vector once, performing constant-time lookups and additions per element.
// * Space Complexity: `O(n)` — Allocates a boolean array `seen` of size `n + 1` to track visited numbers.

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
    int n=nums.size();
    int i=1;
    int sum=0;
    int actsum=0;
    int repeat;
    vector<bool> seen(n+1,false);
    while(i<=n){
        if(seen[nums[i-1]]){
            repeat=nums[i-1];
        }
        seen[nums[i-1]]=true;
        actsum+=i;
        sum+=nums[i-1];
        i++;
    }
    return {repeat,repeat+actsum-sum};    
    }
};
