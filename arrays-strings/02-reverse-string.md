## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used the two-pointer technique starting at both ends of the character list (`left = 0`, `right = len(s) - 1`). We swap characters in place and move the pointers inward until they meet, satisfying the O(1) extra memory constraint.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Handles single-element and empty arrays naturally since `left < right` is immediately false.
