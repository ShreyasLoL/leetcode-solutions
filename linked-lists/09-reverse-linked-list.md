## Problem: Reverse Linked List (Easy)
**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Used iterative pointer reversal with `prev`, `curr`, and `nxt`. At each node, we save `curr.next`, redirect `curr.next` to `prev`, and advance both `prev` and `curr` one step forward.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Iterative reversal uses O(1) space compared to recursion's O(n) call stack and handles empty (`None`) or single-node lists safely.
