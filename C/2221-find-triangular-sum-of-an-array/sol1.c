// ## Approach
//
// * Simulate the triangular reduction process directly in-place inside `nums` without allocating new arrays.
// * Run an outer loop `numsSize - 1` times, representing each step where the effective array shrinks by 1 element until a single value remains.
// * In each pass, iterate through adjacent pairs `(nums[i], nums[i + 1])`, updating `nums[i] = (nums[i] + nums[i + 1]) % 10` until reaching the end of the array (`i + 1 == numsSize`).
// * Once all reduction rounds complete, return `nums[0]` as the final triangular sum.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n²)` — Where `n` is `numsSize`. The outer loop runs `n - 1` times and the inner loop iterates across `n - 1` pairs per pass, resulting in `O(n²)` operations.
// * Space Complexity: `O(1)` — All updates are performed in-place within the input array `nums` using only constant extra memory for loop counters (`i` and `j`).

int triangularSum(int* nums, int numsSize) {
    for (int j=0;j<numsSize-1;j++){
    for(int i=0;i<numsSize;i++){
        if(i+1==numsSize){
            break;
        }
        nums[i]=nums[i]+nums[i+1];
        nums[i]=nums[i]%10;
    }
    }
    return nums[0];
}

