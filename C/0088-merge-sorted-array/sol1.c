// ## Approach
//
// * Copy all elements from `nums2` into the trailing empty slots of `nums1` starting from index `m` up to `nums1Size - 1`.
// * Perform an in-place bubble sort across `nums1` using a single loop:
//   * Compare adjacent elements `nums1[j]` and `nums1[j + 1]`, swapping them via `temp` whenever they are out of order.
//   * Once `j` reaches the end of the unsorted portion (`nums1Size - 2`), decrement `nums1Size` to lock the largest element in place and reset `j = -1` to start the next pass.
//
// ## Complexity Analysis
//
// * Time Complexity: `O((m + n)²)` — Copying `nums2` takes `O(n)` time, followed by a bubble sort pass over `m + n` elements taking `O((m + n)²)` comparisons and swaps.
// * Space Complexity: `O(1)` — The merge and sort are performed completely in-place using constant extra memory (`index`, `temp`, `i`, and `j`).

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int index=0,temp;
    if (n==0){
        return;
    }
    for (int i=m;i<nums1Size;i++){
        nums1[i]=nums2[index];
        index++;
    }
    for (int j=0;j<nums1Size-1;j++){
        if(nums1[j]>nums1[j+1]){
            temp=nums1[j];
            nums1[j]=nums1[j+1];
            nums1[j+1]=temp;
        }
        if (j == nums1Size - 2) {
            nums1Size--;
            j = -1;
        }
    }
}
