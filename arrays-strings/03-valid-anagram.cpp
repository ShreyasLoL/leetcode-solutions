#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        vector<int> counts(26, 0);
        for (char ch : s) counts[ch - 'a']++;
        for (char ch : t) {
            if (--counts[ch - 'a'] < 0) return false;
        }
        return true;
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.isAnagram("anagram", "nagaram") == true);
    assert(sol.isAnagram("rat", "car") == false);

    // Edge cases: different lengths and empty strings
    assert(sol.isAnagram("a", "ab") == false);
    assert(sol.isAnagram("", "") == true);

    cout << "03-valid-anagram: All local tests passed!\n";
    return 0;
}
