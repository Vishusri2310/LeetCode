// ## Approach

// * Allocate a character buffer `ans` of size `201` (matching the maximum possible string length constraint) and initialize it as an empty string `""`.
// * If the first string `strs[0]` is empty, immediately return `ans`.
// * Iterate character by character through `strs[0]` (vertical scanning):
// * Compare `strs[0][i]` against `strs[j][i]` for all remaining strings `j` from `strsSize - 1` down to `1`.
// * Track the total number of matching strings in `count` (including `strs[0]`).
// * If all strings match at index `i` (`count == strsSize`), append `strs[0][i]` to `ans` and update the null terminator `'\0'`.
// * As soon as a mismatch occurs, return `ans` immediately.

// ## Complexity Analysis

// * Time Complexity: `O(S)` — Where `S` is the sum of all characters in all strings (or `O(N * M)`, where `N` is `strsSize` and `M` is the length of `strs[0]`). In the worst case where all strings are identical, every character of every string is compared once.
// * Space Complexity: `O(1)` — Aside from the fixed 201-byte buffer allocated for the output string, only constant extra memory is used for loop counters.

char* longestCommonPrefix(char** strs, int strsSize) {
    char* ans=malloc(201);
    ans[0]='\0';
    if (strs[0][0]=='\0'){
        return ans;
    }
    for (int i=0;i<strlen(strs[0]);i++){
        int count =0;
        for(int j=strsSize-1;j>=1;j--){
            if (strs[0][i]==strs[j][i]){
                count++;
            }
        }
        count=count+1;
        if (count==strsSize){
            ans[i]=strs[0][i];
            ans[i+1]='\0';
        } else{
            return ans;
        }
    }
    return ans;
}