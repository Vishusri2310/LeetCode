# [0001. Two Sum](https://leetcode.com/problems/two-sum/)

**Difficulty:** Easy

## Problem Statement

You are given an array of integers `nums` and an integer `target`, return indices of the two numbers such that they add up to `target`.

You may assume that each input would have **exactly one solution**, and you may not use the *same* element twice.

You can return the answer in any order.

### Examples

**Example 1:**
```text
Input: nums =, target = 9
Output: [0,1]
Explanation:
The sum of nums[0] and nums[1] is 2 + 7 = 9, which equals the target. Therefore, the indices [0, 1] are returned.
```

**Example 2:**
```text
Input: nums =, target = 6
Output: [1,2]
Explanation:
The sum of nums[1] and nums[2] is 2 + 4 = 6, which equals the target. Therefore, the indices [1, 2] are returned.
```

**Example 3:**
```text
Input: nums =, target = 6
Output: [0,1]
Explanation:
The sum of nums[0] and nums[1] is 3 + 3 = 6, which equals the target. Therefore, the indices [0, 1] are returned.
```

### Constraints
* `2 <= nums.length <= 10^4`
* `-10^9 <= nums[i] <= 10^9`
* `-10^9 <= target <= 10^9`
* **Only one valid answer exists.**

---

## Approach

* Use two nested loops to check every pair of elements in the array.
* For each element at index `i`, iterate through the remaining elements starting at `j = i + 1`.
* If `nums[i] + nums[j] == target`, return `[i, j]`.

## Complexity Analysis

* **Time Complexity:** `O(n²)` — For each of the `n` elements, we check up to `n - 1` remaining elements.
* **Space Complexity:** `O(1)` — Only a constant amount of extra space is used.
