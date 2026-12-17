// ## Approach
//
// * Handle the base case where `num == 1` directly by returning `true`.
// * For any `num > 1`, its integer square root cannot exceed `num / 2`, so initialize binary search bounds `low = 1` and `high = num / 2`.
// * Use a `long long int` variable `mid` so `mid * mid` does not overflow 32-bit signed integers when `num` approaches `2^31 - 1`.
// * Loop while `low <= high`, computing `mid = low + (high - low) / 2`:
//   * If `mid * mid == num`, return `true`.
//   * If `mid * mid > num`, discard the upper half (`high = mid - 1`).
//   * Otherwise, discard the lower half (`low = mid + 1`).
// * Return `false` if no integer square root is found.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₂(num))` — Binary search halves the search space `[1, num / 2]` on every iteration.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `low`, `high`, and `mid`.

bool isPerfectSquare(int num) {
    if(num==1){
        return true;
    }
    int low=1;
    int high=num/2;
    long long int mid;
    while(low<=high){
        mid=low+(high-low)/2;
        if(mid*mid==num){
            return true;
        } else if(mid*mid>num){
            high=mid-1;
        } else{
            low=mid+1;
        }
    }
    return false;
}
