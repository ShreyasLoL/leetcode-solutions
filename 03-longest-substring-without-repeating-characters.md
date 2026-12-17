## Problem: Longest Substring Without Repeating Characters (Medium)
**Link:** https://leetcode.com/problems/longest-substring-without-repeating-characters/

### Approach
Used a sliding window `[left, right]` with an array `lastSeen` of size 256 storing each character's most recent index. Whenever a character repeats inside the current window (`lastSeen[ch] >= left`), we jump `left` directly to `lastSeen[ch] + 1`.

### Complexity
- Time: O(n)
- Space: O(1) (fixed 256-entry ASCII table)

### Notes
Jumping `left` only when `lastSeen[ch] >= left` prevents moving the left boundary backward on stale characters outside the active window.
