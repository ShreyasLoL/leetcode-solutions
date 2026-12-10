from typing import List


class Solution:
    def longestCommonPrefix(self, strs: List[str]) -> str:
        if not strs:
            return ""

        prefix = strs[0]
        for s in strs[1:]:
            while not s.startswith(prefix):
                prefix = prefix[:-1]
                if not prefix:
                    return ""
        return prefix


if __name__ == "__main__":
    sol = Solution()

    # Typical case
    assert sol.longestCommonPrefix(["flower", "flow", "flight"]) == "fl"

    # Edge cases: no common prefix, empty string in list, single word
    assert sol.longestCommonPrefix(["dog", "racecar", "car"]) == ""
    assert sol.longestCommonPrefix(["ab", ""]) == ""
    assert sol.longestCommonPrefix(["alone"]) == "alone"

    print("05-longest-common-prefix: All local tests passed!")
