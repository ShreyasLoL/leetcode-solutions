## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Used a two-pointer partition (`insert_pos` tracks where the next non-zero element belongs). Whenever `nums[i]` is non-zero, we swap it with `nums[insert_pos]` and advance `insert_pos`, preserving the relative order of non-zero elements in one pass.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Swapping in place avoids a second pass to fill trailing zeroes and handles arrays with no zeroes or only zeroes cleanly.
