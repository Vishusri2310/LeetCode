// ## Approach
//
// * Initialize the first three sequence terms `t0 = 0` (`T0`), `t1 = 1` (`T1`), and `t2 = 1` (`T2`), and return the corresponding value directly if `n` is `0`, `1`, or `2`.
// * For `n >= 3`, loop from `i = 3` up to `n`:
//   * Compute the next term `tn = t0 + t1 + t2`.
//   * Shift the sliding window forward (`t0 = t1`, `t1 = t2`, `t2 = tn`).
// * Return `tn` once the loop reaches `n`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We run a single loop from `3` up to `n`, performing constant-time additions and variable assignments at each iteration.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `t0`, `t1`, `t2`, `tn`, and `i`.

int tribonacci(int n) {
    int t0=0;
    int t1=1;
    int t2=1;
    int tn;
    if(n==0){
        return t0;
    } else if(n==1){
        return t1;
    } else if (n==2){
        return t2;
    }
    for (int i=3;i<=n;i++){
        tn=t0+t1+t2;
        t0=t1;
        t1=t2;
        t2=tn;
    }
    return tn;
}
