// ## Approach
//
// * Handle the single-character edge case directly: if `strlen(s) == 1`, there are no odd indices to replace, so return `s`.
// * Set `end = strlen(s) - 2` to mark the last valid even index that has a following odd digit.
// * Iterate through all even indices `i` from `0` up to `end` in steps of `2`:
//   * Convert the digit character `s[i + 1]` to its integer offset using `s[i + 1] - '0'`.
//   * Add that offset to the preceding lowercase letter `s[i]` (`s[i] + (s[i + 1] - '0')`) and overwrite `s[i + 1]` in-place.
// * Return the modified string `s`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `strlen(s)`. Computing the string length and iterating over every second character both run in linear time.
// * Space Complexity: `O(1)` — The string `s` is updated completely in-place using only constant extra memory (`end` and `i`).

char* replaceDigits(char* s) {
    int end=strlen(s)-2;
    if(strlen(s)==1){
        return s;
    }
    for (int i=0;i<=end;i+=2){
        s[i+1]=s[i]+(s[i+1]-'0');
    }
    return s;
}
