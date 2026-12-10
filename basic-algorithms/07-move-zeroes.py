from typing import List


class Solution:
    def moveZeroes(self, nums: List[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        insert_pos = 0
        for i in range(len(nums)):
            if nums[i] != 0:
                nums[insert_pos], nums[i] = nums[i], nums[insert_pos]
                insert_pos += 1


if __name__ == "__main__":
    sol = Solution()

    # Typical case
    a1 = [0, 1, 0, 3, 12]
    sol.moveZeroes(a1)
    assert a1 == [1, 3, 12, 0, 0]

    # Edge cases: single zero, all non-zero, empty list
    a2 = [0]
    sol.moveZeroes(a2)
    assert a2 == [0]

    a3 = [1, 2, 3]
    sol.moveZeroes(a3)
    assert a3 == [1, 2, 3]

    print("07-move-zeroes: All local tests passed!")
