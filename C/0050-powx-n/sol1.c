// ## Approach
//
// * Delegate the exponentiation directly to the standard C `<math.h>` library function `pow(x, n)`, which handles positive, zero, and negative integer exponents in hardware/floating-point routines.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Standard library `pow()` computes the result in constant time using IEEE 754 floating-point instructions (or `O(log |n|)` if implemented via binary exponentiation).
// * Space Complexity: `O(1)` — Uses no auxiliary memory.

double myPow(double x, int n) {
    return pow(x,n);
}
