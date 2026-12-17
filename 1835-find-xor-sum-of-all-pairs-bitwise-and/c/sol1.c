// ## Approach
//
// * Apply the distributive property of bitwise `AND` over bitwise `XOR`: `(a & b) ^ (a & c) = a & (b ^ c)`.
// * Extending this across all pairs `(i, j)`, the XOR sum of all `arr1[i] & arr2[j]` simplifies directly to `(arr1[0] ^ arr1[1] ^ ... ^ arr1[n-1]) & (arr2[0] ^ arr2[1] ^ ... ^ arr2[m-1])`, avoiding an `O(n * m)` nested loop.
// * Compute the bitwise XOR of all elements in `arr1` into `xor1` and the bitwise XOR of all elements in `arr2` into `xor2` using two separate linear loops.
// * Return `xor1 & xor2`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n + m)` — Where `n` is `arr1Size` and `m` is `arr2Size`. We traverse each array once, performing `O(1)` bitwise XOR operations per element.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `xor1`, `xor2`, `i`, and `j`.

int getXORSum(int* arr1, int arr1Size, int* arr2, int arr2Size) {
    int xor1=0;
    int xor2=0;
    for (int i=0;i<arr1Size;i++){
        xor1=xor1^arr1[i];
    }
    for (int j=0;j<arr2Size;j++){
        xor2=xor2^arr2[j];
    }
    return xor1 & xor2;
}
