// ## Approach

// * Traverse the string `s` backward starting from the last index (`strlen(s) - 1`) to skip any trailing spaces.
// * Record the index of the first non-space character encountered in `index` (marking the end of the last word) and break out of the first loop.
// * Starting from `index`, iterate backward again while counting non-space characters in `count` until a space `' '` is reached or the beginning of the string is passed.
// * Return `count` as the length of the last word.

// ## Complexity Analysis

// * Time Complexity: `O(n)` — Finding the string length via `strlen(s)` takes `O(n)` time, and the two backward scans traverse each character of the string at most once.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `index`, `count`, and the loop counters.

int lengthOfLastWord(char* s) {
    int index;
    int count=0;
    for (int i=strlen(s)-1;i>=0;i--){
        if (s[i]!=' '){
            index=i;
            break;
        }
    }
    for (int j=index;j>=0;j--){
        if (s[j]==' '){
            break;
        }
        count++;
    }
    return count;
}