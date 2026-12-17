// ## Approach
//
// * Initialize `ans = letters[0]` as the default fallback in case no character in `letters` is strictly greater than `target`.
// * Set up binary search boundaries `low = 0` and `high = lettersSize - 1` over the sorted character array.
// * Loop while `low <= high`, computing `mid = low + (high - low) / 2`:
//   * If `letters[mid] > target`, record `ans = letters[mid]` as the best candidate so far and narrow the search to the left half (`high = mid - 1`) to see if an even smaller valid letter exists.
//   * Otherwise (`letters[mid] <= target`), discard the left half (`low = mid + 1`).
// * Return `ans` once the search space is exhausted.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₂(n))` — Where `n` is `lettersSize`. Binary search halves the search range in each iteration.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `ans`, `low`, `high`, and `mid`.

char nextGreatestLetter(char* letters, int lettersSize, char target) {
    char ans=letters[0];
    int low=0;
    int high= lettersSize-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(letters[mid]>target){
            high=mid-1;
            ans=letters[mid];
        } else {
            low=mid+1;
        }
    }
    return ans;
}
