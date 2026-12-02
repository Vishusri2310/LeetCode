// ## Approach

// * Calculate the lengths of both `haystack` (`haysize`) and `needle` (`needlesize`), and maintain a pointer `index = 0` to track matched characters in `needle`.
// * Iterate through `haystack` with index `i`:
//   * If `haystack[i] == needle[index]`, increment `index`. Once `index == needlesize`, the full substring has been matched—return the starting index `i + 1 - index`.
//   * If a mismatch occurs, backtrack `i` by `index` (`i = i - index`) so the loop advances to the next starting position (`i + 1`), and reset `index = 0`.
// * If the loop finishes without a complete match, return `-1`.

// ## Complexity Analysis

// * Time Complexity: `O(n * m)` — Where `n` is `haystack.length` and `m` is `needle.length`. In the worst case (such as repeated partial matches like `"aaaaab"` and `"aaab"`), the pointer backtracks after comparing `m` characters at each starting position.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `index`, `haysize`, `needlesize`, and `i`.

int strStr(char* haystack, char* needle) {
    int index=0;
    int haysize=strlen(haystack);
    int needlesize=strlen(needle);
    for(int i=0;i<haysize;i++){
        if(haystack[i]==needle[index]){
            index++;
            if(index==needlesize){
                return i+1-index;
            }
        } else {
            i=i-index;
            index=0;
        }
    }
    return -1;
}