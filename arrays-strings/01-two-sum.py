from typing import List


class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        seen = {}
        for i, num in enumerate(nums):
            complement = target - num
            if complement in seen:
                return [seen[complement], i]
            seen[num] = i
        return []


if __name__ == "__main__":
    sol = Solution()

    # Typical case
    assert sol.twoSum([2, 7, 11, 15], 9) == [0, 1]
    # Edge case: duplicate values and negative numbers
    assert sol.twoSum([3, 3], 6) == [0, 1]
    assert sol.twoSum([-3, 4, 3, 90], 0) == [0, 2]

    print("01-two-sum: All local tests passed!")
