# [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/description/)

**Difficulty:** Easy

---

## Problem Statement

Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order.

You must write an algorithm with `O(log n)` runtime complexity.

### Examples

**Example 1:**
```text
Input: nums =, target = 5
Output: 2
```

**Example 2:**
```text
Input: nums =, target = 2
Output: 1
```

**Example 3:**
```text
Input: nums =, target = 7
Output: 4
```

### Constraints
* `1 <= nums.length <= 10^4`
* `-10^4 <= nums[i] <= 10^4`
* `nums` contains distinct values sorted in ascending order.
* `-10^4 <= target <= 10^4`
