# [14. Longest Common Prefix](https://leetcode.com)

**Difficulty:** Easy

---

## Problem Statement

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string `""`.

### Examples

**Example 1:**
```text
Input: strs = ["flower","flow","flight"]
Output: "fl"
```

**Example 2:**
```text
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.
```

### Constraints
* `1 <= strs.length <= 200`
* `0 <= strs[i].length <= 200`
* `strs[i]` consists of only lowercase English letters if it is non-empty.

---

## Approach

* Allocate a character buffer `ans` of size `201` (matching the maximum possible string length constraint) and initialize it as an empty string `""`.
* If the first string `strs[0]` is empty, immediately return `ans`.
* Iterate character by character through `strs[0]` (vertical scanning):
  * Compare `strs[0][i]` against `strs[j][i]` for all remaining strings `j` from `strsSize - 1` down to `1`.
  * Track the total number of matching strings in `count` (including `strs[0]`).
  * If all strings match at index `i` (`count == strsSize`), append `strs[0][i]` to `ans` and update the null terminator `'\0'`.
  * As soon as a mismatch occurs, return `ans` immediately.

## Complexity Analysis

* **Time Complexity:** `O(S)` — Where `S` is the sum of all characters in all strings (or `O(N * M)`, where `N` is `strsSize` and `M` is the length of `strs[0]`). In the worst case where all strings are identical, every character of every string is compared once.
* **Space Complexity:** `O(1)` — Aside from the fixed 201-byte buffer allocated for the output string, only constant extra memory is used for loop counters.
