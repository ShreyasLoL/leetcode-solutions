## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Used a single-pass greedy scan tracking the lowest buying price seen so far (`min_price`). At each day, we either update `min_price` or compute the profit if selling today and update `best_profit`.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Ensures we always buy before selling because `min_price` is only updated from earlier days; returns `0` when prices only decrease or there is only one day.
