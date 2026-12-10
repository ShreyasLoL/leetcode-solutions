class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False

        counts = {}
        for ch in s:
            counts[ch] = counts.get(ch, 0) + 1
        for ch in t:
            if ch not in counts or counts[ch] == 0:
                return False
            counts[ch] -= 1
        return True


if __name__ == "__main__":
    sol = Solution()

    # Typical case
    assert sol.isAnagram("anagram", "nagaram") is True
    assert sol.isAnagram("rat", "car") is False

    # Edge case: different lengths and empty strings
    assert sol.isAnagram("a", "ab") is False
    assert sol.isAnagram("", "") is True

    print("03-valid-anagram: All local tests passed!")
