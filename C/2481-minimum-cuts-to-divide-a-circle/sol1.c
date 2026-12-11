// ## Approach
//
// * Handle the base case where `n == 1` by returning `0` (the circle is already a single whole slice and needs no cuts).
// * If `n` is even (`n % 2 == 0`), each full diameter cut passes through the center and splits the circle into two opposite equal slices, so return `n / 2`.
// * If `n` is odd (`n > 1`), slices do not align across opposite diameters, so `n` radial cuts from the center to the edge are required—return `n`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Evaluates the result using a constant number of arithmetic and modulo comparisons.
// * Space Complexity: `O(1)` — Uses no extra memory beyond the input parameter `n`.

int numberOfCuts(int n) {
    if (n==1){
        return 0;
    } else if(n%2==0){
        return n/2;
    } else {
        return n;
    }
}
