## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Used horizontal scanning: start with the first string as the candidate `prefix`, then iterate through each remaining string and shrink `prefix` from the end until the current string starts with it. If `prefix` becomes empty, we return `""` early.

### Complexity
- Time: O(S) where S is the sum of all characters in all strings
- Space: O(1) extra space

### Notes
Early exit when `prefix` becomes `""` avoids unnecessary checks on remaining strings when an empty string or mismatch appears early.
