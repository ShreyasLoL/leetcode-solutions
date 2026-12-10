from typing import List


class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        min_price = float("inf")
        best_profit = 0
        for price in prices:
            if price < min_price:
                min_price = price
            elif price - min_price > best_profit:
                best_profit = price - min_price
        return best_profit


if __name__ == "__main__":
    sol = Solution()

    # Typical case
    assert sol.maxProfit([7, 1, 5, 3, 6, 4]) == 5

    # Edge cases: strictly decreasing prices and single day
    assert sol.maxProfit([7, 6, 4, 3, 1]) == 0
    assert sol.maxProfit([5]) == 0

    print("04-best-time-to-buy-and-sell-stock: All local tests passed!")
