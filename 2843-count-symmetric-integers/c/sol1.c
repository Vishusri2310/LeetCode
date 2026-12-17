// ## Approach
//
// * Initialize `countsym = 0` and iterate through every integer `i` in the range `[low, high]`.
// * Compute the number of digits in `i` using `count = (int)log10(i) + 1`, skipping numbers with an odd number of digits (`count % 2 == 1`).
// * Split the digits of `i` into two halves by extracting digits from right to left (`j = i` down to `j > 0` with `j = j / 10`) while tracking the remaining digit count `temp`:
//   * Accumulate the rightmost `count / 2` digits into `fhsum` while decrementing `temp` until `temp == count / 2`.
//   * Accumulate the remaining leftmost `count / 2` digits into `shsum`.
// * If `fhsum == shsum`, increment `countsym`, and return `countsym` once the range finishes.
//
// ## Complexity Analysis
//
// * Time Complexity: `O((high - low) * log₁₀(high))` — For each integer in `[low, high]`, we compute its digit count in `O(1)` via `log10` and extract its digits in `O(log₁₀(i))` steps (at most 4 digits since `high <= 10^4`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `countsym`, `count`, `fhsum`, `shsum`, `temp`, and loop counters.

int countSymmetricIntegers(int low, int high) {
    int countsym=0;
    for (int i=low;i<=high;i++){
        int count=(int)log10(i) + 1;
        if(count%2==1){
            continue;
        }
        int fhsum=0;
        int shsum=0;
        int temp=count;
        for (int j=i;j>0;j=j/10){
            if(temp==count/2){
                shsum+=j%10;
            } else {
                fhsum+=j%10;
                temp--;
            }
        }
        if(fhsum==shsum){
            countsym++;
        }
    }
    return countsym;
}
