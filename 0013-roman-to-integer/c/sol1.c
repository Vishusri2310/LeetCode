// ## Approach

// * Create a helper function `num()` that maps each individual Roman character (`I`, `V`, `X`, `L`, `C`, `D`, `M`) to its integer value.
// * Iterate through the string `s` from left to right.
// * Check if the current character and the next character form one of the six subtractive pairs (`IV`, `IX`, `XL`, `XC`, `CD`, `CM`).
//   * If matched, add the combined value (`4`, `9`, `40`, `90`, `400`, or `900`) to `ans` and increment `i` to skip the second character.
//   * Otherwise, add `num(s[i])` to `ans`.

// ## Complexity Analysis

// * Time Complexity: `O(n)` — We traverse the string of length `n` once (and `n <= 15`, so it runs in constant bounded time). *(Note: Calling `strlen(s)` inside the loop condition evaluates in `O(n)` per check unless cached, though for `n <= 15` the overhead is negligible).*
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `ans` and the loop counter `i`.

int num(char a){
    if (a=='I') return 1;
    else if (a=='V') return 5;
    else if (a=='X') return 10;
    else if (a=='L') return 50;
    else if (a=='C') return 100;
    else if (a=='D') return 500;
    else if (a=='M') return 1000;
    else return 0;
}

int romanToInt(char* s) {
    int ans=0;
    for (int i = 0;i<strlen(s);i++){
        if (s[i]=='I' && s[i+1]=='V'){
            ans=ans+4;
            i++;
        } else if(s[i]=='I' && s[i+1]=='X'){
            ans=ans+9;
            i++;
        } else if(s[i]=='X' && s[i+1]=='L'){
            ans=ans+40;
            i++;
        } else if(s[i]=='X' && s[i+1]=='C'){
            ans=ans+90;
            i++;
        } else if(s[i]=='C' && s[i+1]=='D'){
            ans=ans+400;
            i++;
        } else if(s[i]=='C' && s[i+1]=='M'){
            ans=ans+900;
            i++;
        } else{
            ans=ans+num(s[i]);
        }
    }
    return ans;
}
