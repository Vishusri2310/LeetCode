// ## Approach
//
// * Each operation reduces the total sum of `nums` by `1`.
// * Compute the total `sum` of all elements in `nums` using a single linear pass (`sum += nums[i]`).
// * To reach the nearest multiple of `k` less than or equal to `sum` (including `0`), we must subtract the remainder `sum % k`—so return `sum % k`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `nums.size()`. We traverse the vector once, performing constant-time additions per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum`, `n`, and `i`.

class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
    int sum=0;
    int n=nums.size();
    for (int i=0;i<n;i++){
        sum+=nums[i];
    }
    return sum%k;    
    }
};
