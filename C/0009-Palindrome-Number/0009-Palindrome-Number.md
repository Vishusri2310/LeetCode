# [9. Palindrome Number](https://leetcode.com/problems/palindrome-number/)

**Difficulty:** Easy

---

## Problem Statement

Given an integer `x`, return `true` if `x` is a palindrome, and `false` otherwise.

### Examples

**Example 1:**
```text
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.
```

**Example 2:**
```text
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
```

**Example 3:**
```text
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.
```

### Constraints
* `-2^31 <= x <= 2^31 - 1`

---

## Approach

* Immediately return `false` if `x < 0`, since negative numbers cannot be palindromes.
* Use a `long long int` variable `rev` to reverse the digits of `x` without risking 32-bit integer overflow.
* Loop through each digit of `x` using modulo (`% 10`) and integer division (`/ 10`), building the reversed number.
* Compare `rev` with the original `x` and return `true` if they match, or `false` otherwise.

## Complexity Analysis

* **Time Complexity:** `O(log₁₀(x))` — The loop runs once for each digit in `x` (roughly \(\log_{10}(x) + 1\) iterations).
* **Space Complexity:** `O(1)` — Only a constant amount of extra memory is used for `rev` and `i`.
