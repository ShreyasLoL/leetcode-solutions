from typing import List


class Solution:
    def search(self, nums: List[int], target: int) -> int:
        left, right = 0, len(nums) - 1
        while left <= right:
            mid = left + (right - left) // 2
            if nums[mid] == target:
                return mid
            if nums[mid] < target:
                left = mid + 1
            else:
                right = mid - 1
        return -1


if __name__ == "__main__":
    sol = Solution()

    # Typical case
    assert sol.search([-1, 0, 3, 5, 9, 12], 9) == 4
    assert sol.search([-1, 0, 3, 5, 9, 12], 2) == -1

    # Edge cases: single element present/absent, empty list
    assert sol.search([5], 5) == 0
    assert sol.search([5], -5) == -1
    assert sol.search([], 1) == -1

    print("06-binary-search: All local tests passed!")
