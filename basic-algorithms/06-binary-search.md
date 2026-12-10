## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Used standard iterative binary search on the sorted array by maintaining `left` and `right` bounds and halving the search space each step. Computed `mid = left + (right - left) // 2` to avoid integer overflow in fixed-width languages.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Using `left <= right` ensures single-element arrays are checked properly before returning `-1`.
