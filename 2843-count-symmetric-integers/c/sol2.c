// ## Approach
//
// * Leverage the problem constraint (`1 <= low <= high <= 10^4`) to check only 2-digit and 4-digit numbers directly, skipping 1-digit, 3-digit, and 5-digit numbers (`10000`) automatically.
// * Initialize `countsym = 0` and iterate through every integer `i` in `[low, high]`:
//   * For 2-digit numbers (`11 <= i <= 99`), a number is symmetric if and only if both digits are identical (`i % 11 == 0`)—increment `countsym`.
//   * For 4-digit numbers (`1000 <= i <= 9999`), extract the sum of the first two digits (`fhsum = (i / 100) % 10 + i / 1000`) and the sum of the last two digits (`shsum = i % 10 + (i / 10) % 10`), incrementing `countsym` when `fhsum == shsum`.
// * Return `countsym`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(high - low + 1)` — Each integer in the range `[low, high]` is evaluated in `O(1)` time using fixed arithmetic operations, avoiding `log10()` calls and inner digit-extraction loops.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `countsym`, `fhsum`, `shsum`, and the loop variable `i`.

int countSymmetricIntegers(int low, int high) {
    int countsym=0;
    for (int i=low;i<=high;i++){
        if(i<=99 && i>=11 && i%11==0){
            countsym++;
        }
        if (i<=9999 && i>=1000){
            int fhsum=(i/100)%10+i/1000;
            int shsum=i%10+(i/10)%10;
            if(fhsum==shsum){
                countsym++;
            }
        }
    }
    return countsym;
}
