// ## Approach
//
// * Compute the length `n` of the input string `s` using `strlen(s)`.
// * Iterate through indices `i` from `0` up to `n - 1` in ascending order:
//   * Compare the character at index `i` (`s[i]`) with its symmetric counterpart from the end (`s[n - i - 1]`).
//   * Because we iterate from smallest index to largest, immediately return `i` on the first match found.
// * If no matching pair exists across the string, return `-1`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Computing `strlen(s)` and scanning the string from left to right each run in linear time proportional to `n`.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `n` and the loop variable `i`.

int firstMatchingIndex(char* s) {
    int n=strlen(s);
    for (int i=0;i<n;i++){
        if(s[i]==s[n-i-1]){
            return i;
        }
    }
    return -1;
}
