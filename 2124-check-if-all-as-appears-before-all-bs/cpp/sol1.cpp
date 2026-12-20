// ## Approach
//
// * Since the string contains only `'a'` and `'b'`, all `'a'`s appear before all `'b'`s if and only if no `'b'` is immediately followed by an `'a'` (i.e., the substring `"ba"` never occurs).
// * Store `n = s.size()` and initialize a 2-character helper string `ch = ""`.
// * Loop through all adjacent character pairs from `i = 0` to `n - 2`:
//   * Form the two-character pair `ch = {s[i], s[i + 1]}`.
//   * If `ch == "ba"`, immediately return `false`.
// * Return `true` if no `"ba"` pair is found across the string.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — Where `n` is `s.size()`. We scan adjacent pairs in a single linear pass (`n <= 100`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `ch`, `n`, and `i`.

class Solution {
public:
    bool checkString(string s) {
    string ch="";
    int n =s.size();
    for (int i=0;i<n-1;i++){
        ch={s[i],s[i+1]};
        if(ch=="ba"){
            return false;
        }
    }    
    return true;
    }
};
