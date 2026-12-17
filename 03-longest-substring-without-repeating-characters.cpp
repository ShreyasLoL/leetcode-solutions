#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastSeen(256, -1);
        int left = 0, best = 0;

        for (int right = 0; right < (int)s.size(); ++right) {
            unsigned char ch = s[right];
            if (lastSeen[ch] >= left) {
                left = lastSeen[ch] + 1;
            }
            lastSeen[ch] = right;
            best = max(best, right - left + 1);
        }

        return best;
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.lengthOfLongestSubstring("abcabcbb") == 3);
    assert(sol.lengthOfLongestSubstring("pwwkew") == 3);

    // Edge cases: all identical, empty string
    assert(sol.lengthOfLongestSubstring("bbbbb") == 1);
    assert(sol.lengthOfLongestSubstring("") == 0);

    cout << "11-longest-substring-without-repeating-characters: All local tests passed!\n";
    return 0;
}
