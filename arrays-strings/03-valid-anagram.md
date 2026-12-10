## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
First return `False` immediately if the two strings differ in length. Then count character frequencies in `s` using a dictionary and decrement counts while scanning `t`, returning `False` if any character is missing or exhausted.

### Complexity
- Time: O(n)
- Space: O(1) (at most 26 lowercase English letters; O(k) for general Unicode characters)

### Notes
Faster than sorting both strings (O(n log n)) and works cleanly for empty strings too.
