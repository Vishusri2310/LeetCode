// ## Approach
//
// * Sort `nums` in ascending order using `sort(nums.begin(), nums.end())` so that the duplicated number appears at adjacent indices.
// * Initialize accumulators `sum = 0` (actual array sum) and `actsum = 0` (expected sum of `1` through `n`), along with `i = 1` and `repeat`.
// * Iterate with `i` from `1` to `n`:
//   * If `i < n && nums[i - 1] == nums[i]`, record `repeat = nums[i]`.
//   * Add `i` to `actsum` and add `nums[i - 1]` to `sum`.
// * Since `sum = actsum + repeat - missing`, compute the missing number as `repeat + actsum - sum` and return `{repeat, repeat + actsum - sum}`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n log n)` — Dominated by `sort(nums.begin(), nums.end())`, followed by a single `O(n)` linear scan.
// * Space Complexity: `O(log n)` — Auxiliary stack space used by `std::sort` (Introsort), avoiding the `O(n)` `seen` vector.

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
    int n=nums.size();
    int i=1;
    int sum=0;
    int actsum=0;
    int repeat;
    sort(nums.begin(),nums.end());
    while(i<=n){
        if(i<n && nums[i-1]==nums[i]){
            repeat=nums[i];
        }
        actsum+=i;
        sum+=nums[i-1];
        i++;
    }
    return {repeat,repeat+actsum-sum};    
    }
};
