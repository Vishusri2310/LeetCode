// ## Approach
//
// * Maintain two counters: `count = 0` for the current streak of consecutive `1`s and `maxcount = 0` for the longest streak seen so far.
// * Iterate through each element of `nums`:
//   * If `nums[i] == 1`, increment `count` and update `maxcount = max(count, maxcount)`.
//   * Otherwise (`nums[i] == 0`), reset `count = 0`.
// * Return `maxcount` once the array scan finishes.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `nums.size()`. We traverse the vector once, performing constant-time comparisons and updates per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `maxcount`, `count`, and `i`.

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
    int maxcount=0;
    int count=0;
    for(int i=0;i<nums.size();i++){
        if(nums[i]==1){
            count++;
            maxcount=max(count,maxcount);
        } else{
            count=0;
        }
    }
    return maxcount;    
    }
};
