// ## Approach
//
// * If `num < 10`, return `num` immediately since it is already a single-digit number.
// * Use a `do-while` loop that repeats as long as `sum >= 10`:
//   * Reset `sum = 0` at the start of each outer iteration.
//   * Extract and accumulate each digit of `num` using a `for` loop (`i % 10` and `i /= 10`).
//   * Assign `num = sum` so the next iteration sums the digits of the newly computed total.
// * Return `sum` once it is reduced to a single digit.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(num))` — Each pass sums the digits of `num` in `O(log₁₀(num))` steps, and since the digit sum shrinks exponentially (at most 90 for a 10-digit integer), the outer loop executes at most 2–3 times.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum` and the loop variable `i`.

int addDigits(int num) {
    int sum=0;
    if(num<10){
        return num;
    }
    do {
        sum = 0;
        for (int i=num;i>0;i=i/10){
            sum=sum+i%10;
        }
        num=sum;
    } while (sum>=10);
    return sum;
}
