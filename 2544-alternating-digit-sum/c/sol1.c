// ## Approach
//
// * Traverse the digits of `n` from right to left (least significant to most significant) while tracking the total number of digits in `count` and flipping `sign` (`1` and `-1`) at every step.
// * Maintain two alternating sums simultaneously:
//   * `sumplus`: assumes the rightmost digit starts with `+` (which holds when `count` is odd).
//   * `summinus`: assumes the rightmost digit starts with `-` (which holds when `count` is even, ensuring the leftmost digit ends up with `+`).
// * Once all digits are processed, return `summinus` if `count` is even (`count % 2 == 0`), or `sumplus` if `count` is odd.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(n))` — The loop runs once for each decimal digit in `n` (at most 10 iterations since `n <= 10^9`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sign`, `summinus`, `sumplus`, `count`, and `i`.

int alternateDigitSum(int n) {
    int sign = 1;
    int summinus=0;
    int sumplus=0;
    int count=0;
    for(int i=n;i>0;i=i/10){
        summinus+=-1*sign*(i%10);
        sumplus+=1*sign*(i%10);
        count++;
        sign*=-1;
    }
    if(count%2==0){
        return summinus;
    }
    return sumplus;
}
