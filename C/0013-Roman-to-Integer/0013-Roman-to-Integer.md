# [13. Roman to Integer](https://leetcode.com/problems/roman-to-integer/)

**Difficulty:** Easy

---

## Problem Statement

Roman numerals are represented by seven different symbols: `I`, `V`, `X`, `L`, `C`, `D` and `M`.

```text
Symbol       Value
I             1
V             5
X             10
L             50
C             100
D             500
M             1000
```

For example, `2` is written as `II` in Roman numeral, just two ones added together. `12` is written as `XII`, which is simply `X + II`. The number `27` is written as `XXVII`, which is `XX + V + II`.

Roman numerals are usually written largest to smallest from left to right. However, the numeral for four is not `IIII`. Instead, the number four is written as `IV`. Because the one is before the five we subtract it making four. The same principle applies to the number nine, which is written as `IX`. There are six instances where subtraction is used:

* `I` can be placed before `V` (5) and `X` (10) to make 4 and 9. 
* `X` can be placed before `L` (50) and `C` (100) to make 40 and 90. 
* `C` can be placed before `D` (500) and `M` (1000) to make 400 and 900.

Given a roman numeral, convert it to an integer.

### Examples

**Example 1:**
```text
Input: s = "III"
Output: 3
Explanation: III = 3.
```

**Example 2:**
```text
Input: s = "LVIII"
Output: 58
Explanation: L = 50, V= 5, III = 3.
```

**Example 3:**
```text
Input: s = "MCMXCIV"
Output: 1994
Explanation: M = 1000, CM = 900, XC = 90 and IV = 4.
```

### Constraints
* `1 <= s.length <= 15`
* `s` contains only the characters `('I', 'V', 'X', 'L', 'C', 'D', 'M')`.
* It is guaranteed that `s` is a valid roman numeral in the range `[1, 3999]`.

---

## Approach

* Create a helper function `num()` that maps each individual Roman character (`I`, `V`, `X`, `L`, `C`, `D`, `M`) to its integer value.
* Iterate through the string `s` from left to right.
* Check if the current character and the next character form one of the six subtractive pairs (`IV`, `IX`, `XL`, `XC`, `CD`, `CM`).
  * If matched, add the combined value (`4`, `9`, `40`, `90`, `400`, or `900`) to `ans` and increment `i` to skip the second character.
  * Otherwise, add `num(s[i])` to `ans`.

## Complexity Analysis

* **Time Complexity:** `O(n)` — We traverse the string of length `n` once (and `n <= 15`, so it runs in constant bounded time). *(Note: Calling `strlen(s)` inside the loop condition evaluates in `O(n)` per check unless cached, though for `n <= 15` the overhead is negligible).*
* **Space Complexity:** `O(1)` — Only a constant amount of extra memory is used for `ans` and the loop counter `i`.
