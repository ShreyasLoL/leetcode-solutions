## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Used a stack to store opening brackets and a dictionary mapping each closing bracket to its matching opening bracket. Whenever a closing bracket is encountered, we verify the stack is non-empty and its top matches; at the end, the stack must be empty.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checking `not stack` before `stack[-1]` prevents index errors on inputs starting with a closing bracket like `")"`.
