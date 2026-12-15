// ## Approach
//
// * Initialize binary search bounds `low = 1` and `high = n`, along with `bad = n` to record the earliest bad version found so far.
// * Loop while `low <= high`:
//   * Calculate the midpoint safely using `mid = low + (high - low) / 2` to prevent 32-bit signed integer overflow when `low + high > 2^31 - 1`.
//   * Call `isBadVersion(mid)` once per iteration:
//     * If `true`, record `bad = mid` as a candidate and narrow the search to the left half (`high = mid - 1`) to check for earlier bad versions.
//     * Otherwise, narrow the search to the right half (`low = mid + 1`).
// * Return `bad` once the search space is exhausted.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₂(n))` — The search space is halved on each iteration, making at most `⌊log₂(n)⌋ + 1` calls to `isBadVersion`.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `low`, `high`, `mid`, and `bad`.

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

int firstBadVersion(int n) {
    int low=1;
    int high=n;
    int mid;
    int bad=n;
    while(low<=high){
        mid=low+(high-low)/2;
        if(isBadVersion(mid)){
            high=mid-1;
            bad=mid;
        } else{
            low=mid+1;
        }
    }
    return bad;
}
