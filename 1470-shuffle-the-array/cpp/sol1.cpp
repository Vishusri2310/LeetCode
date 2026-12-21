// ## Approach
//
// * Pre-allocate an output vector `ans` of size `2 * n` and initialize a write pointer `index = 0`.
// * Iterate through indices `i` from `0` to `n - 1`:
//   * Place the element from the first half (`nums[i]`) at `ans[index++]`.
//   * Place the corresponding element from the second half (`nums[i + n]`) immediately after it at `ans[index++]`.
// * Return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We iterate `n` times, copying two elements per step in `O(1)` time.
// * Space Complexity: `O(1)` — Aside from the `2n`-element output vector `ans` required by the function signature, only constant auxiliary memory is used (`index` and `i`).

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
    vector<int> ans(2*n);
    int index=0;
    for (int i =0;i<n;i++){
        ans[index++]=nums[i];
        ans[index++]=nums[i+n];
    }
    return ans;  
    }
};
