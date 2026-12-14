// ## Approach
//
// * Repeatedly replace `n` with the sum of the squares of its digits inside a `while` loop as long as `n` has two or more digits (`n >= 10`).
// * Within each step, extract digits from right to left using `i = n` down to `i > 0` with `i = i / 10`, accumulating `pow(i % 10, 2)` into `sum`, and update `n = sum`.
// * Once `n` reduces to a single-digit number (`1 <= n <= 9`), check if `n == 1 || n == 7`—since `1` and `7` are the only single-digit numbers that eventually reach `1` (`7 -> 49 -> 97 -> 130 -> 10 -> 1`), while all other single digits enter the unhappy cycle containing `4`.
// * Return `true` if `n == 1 || n == 7`, and `false` otherwise.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₁₀(n))` — The first iteration processes `O(log₁₀(n))` digits and reduces any 32-bit integer (`<= 2^31 - 1`) to at most `9^2 * 10 = 810`, after which a constant number of iterations reduces `n` below `10`.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `sum` and the loop variable `i`.

bool isHappy(int n) {
    while(n>=10){
        int sum=0;
        for (int i=n;i>0;i=i/10){
            sum+=pow(i%10,2);
        }
        n=sum;
    }
    if(n==1 || n==7){
        return true;
    } else {
        return false;
    }
}
