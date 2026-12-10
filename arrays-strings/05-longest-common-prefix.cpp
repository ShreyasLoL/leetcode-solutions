#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string prefix = strs[0];
        for (size_t i = 1; i < strs.size(); ++i) {
            while (strs[i].rfind(prefix, 0) != 0) {
                prefix.pop_back();
                if (prefix.empty()) return "";
            }
        }
        return prefix;
    }
};

int main() {
    Solution sol;

    // Typical case
    vector<string> s1 = {"flower", "flow", "flight"};
    assert(sol.longestCommonPrefix(s1) == "fl");

    // Edge cases: no common prefix, empty string, single word
    vector<string> s2 = {"dog", "racecar", "car"};
    assert(sol.longestCommonPrefix(s2) == "");

    vector<string> s3 = {"ab", ""};
    assert(sol.longestCommonPrefix(s3) == "");

    vector<string> s4 = {"alone"};
    assert(sol.longestCommonPrefix(s4) == "alone");

    cout << "05-longest-common-prefix: All local tests passed!\n";
    return 0;
}
