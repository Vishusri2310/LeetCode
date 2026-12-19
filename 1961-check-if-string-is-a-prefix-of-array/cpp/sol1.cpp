// ## Approach
//
// * Initialize a read offset `start = 0` and track the remaining unmatched length of `s` using `end = s.size()`.
// * Iterate through each string `i` in `words`:
//   * Let `n = i.size()` and subtract `n` from `end` (`end -= n`).
//   * If `end < 0`, concatenating `i` exceeds the length of `s` without aligning on a word boundary, so immediately return `false`.
//   * Compare the slice `s.substr(start, n)` with `i`; if they do not match, return `false`.
//   * If `end == 0`, the entire string `s` has matched an exact prefix of `words`, so return `true`.
//   * Advance `start += n` to check the next segment of `s`.
// * Return `end == 0` in case all strings in `words` are consumed before `end` reaches `0`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(m)` — Where `m` is `s.size()`. At most `m` characters are extracted and compared before returning `true` or `false` early.
// * Space Complexity: `O(L)` — Where `L` is the maximum length of a single word in `words` (`L <= 20`), due to the temporary substring created by `s.substr(start, n)`.

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
    int start=0;
    int end=s.size();
    for (const string i:words){
        int n=i.size();
        end-=n;
        if(end<0){
            return false;
        }else if(s.substr(start,n)!=i){
            return false;
        }else if(end==0){
            return true;
        }
        start+=n;
    }
    return end==0;
    }
};
