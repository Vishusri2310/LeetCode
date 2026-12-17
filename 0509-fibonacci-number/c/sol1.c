// ## Approach
//
// * Handle the base cases directly: if `n == 0` or `n == 1`, return `n`.
// * Initialize two variables, `fibn_2 = 0` and `fibn_1 = 1`, to track `F(n - 2)` and `F(n - 1)` iteratively.
// * Loop from `i = 2` up to `n`, computing `fibn = fibn_2 + fibn_1` and shifting `fibn_2 = fibn_1` and `fibn_1 = fibn` at each step.
// * Return `fibn` once the loop reaches `n`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We run a single loop from `2` to `n`, performing constant-time additions and assignments at each step.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used (`fibn_2`, `fibn_1`, `fibn`, and `i`) instead of storing the entire sequence.

int fib(int n){
    if(n==0 || n==1){
        return n;
    }

    int fibn_2=0;
    int fibn_1=1;
    int fibn=0;

    for (int i=2;i<=n;i++){
        fibn=fibn_2+fibn_1;
        fibn_2=fibn_1;
        fibn_1=fibn;
    }
    return fibn;
}
