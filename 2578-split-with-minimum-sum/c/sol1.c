// ## Approach
//
// * Dynamically allocate an integer array `ans` of size `10` (enough to store all digits of `num` up to `10^9`) and extract each digit of `num` into `ans` while tracking the last index in `index`.
// * Sort the extracted digits in ascending order so the smallest digits can be placed in the highest place values:
//   * Compare adjacent elements `ans[i]` and `ans[i + 1]`, swapping them when out of order and resetting `i = -1` to restart the pass until the array is sorted.
// * Distribute the sorted digits alternately between two numbers `val1` (even indices) and `val2` (odd indices) by shifting left (`val * 10 + ans[i]`).
// * Return `val1 + val2`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(d²)` — Where `d` is the number of digits in `num` (`d <= 10`). Extracting digits and constructing `val1`/`val2` take `O(d)` steps, while the single-loop sort takes `O(d²)` steps in the worst case (a tiny constant at most 100 iterations).
// * Space Complexity: `O(1)` — The digit array `ans` has a fixed size of `10` integers (`O(1)` auxiliary space), alongside constant extra variables (`index`, `temp`, `val1`, `val2`, and loop counters).

int splitNum(int num) {
    int *ans=(int *)malloc(10*sizeof(int));
    int index=-1;
    for (int i=num;i>0;i=i/10){
        ans[++index]=i%10;
    }
    for (int i=0;i<index;i++){
        if(ans[i]>ans[i+1]){
            int temp=ans[i+1];
            ans[i+1]=ans[i];
            ans[i]=temp;
            i=-1;
        }
    }
    int val1=0;
    int val2=0;
    for (int i=0;i<=index;i++){
        if(i%2==0){
            val1=val1*10+ans[i];
        }else {
            val2=val2*10+ans[i];
        }
    }
    return val1+val2;
}
