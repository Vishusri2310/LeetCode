// ## Approach
//
// * Determine the exact string length `len` of `num` using `snprintf(NULL, 0, "%d", num)`, dynamically allocate `len + 1` bytes for `numstr`, and convert `num` into its decimal string representation.
// * Slide a window of size `k` across `numstr` using `start = 0` and `end = k` while `end <= len`:
//   * Parse the `k`-character substring `numstr[start ... end - 1]` into an integer `val` by accumulating `val = val * 10 + (numstr[i] - '0')`.
//   * If `val != 0` and `num % val == 0`, increment `count`.
//   * Advance the sliding window by incrementing both `start` and `end`.
// * Return `count`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(d * k)` — Where `d` is the number of decimal digits in `num` (`d <= 10` since `num <= 10^9`). We evaluate `d - k + 1` windows, each taking `O(k)` steps to parse.
// * Space Complexity: `O(d)` — Dynamically allocates a character buffer `numstr` of size `d + 1` bytes (at most 11 bytes).

int divisorSubstrings(int num, int k) {
    int len=snprintf(NULL,0,"%d",num);
    char *numstr=(char *)malloc(len+1);
    snprintf(numstr,len+1,"%d",num);
    int end=k;
    int count=0;
    int start=0;
    while(end<=len){
        int val=0;
        for (int i=start;i<end;i++){
            val = val*10+(numstr[i]-'0');
        }
        start++;
        if(val !=0 && num%val==0){
            count++;
        }
        end++;
    }
    return count;
}
