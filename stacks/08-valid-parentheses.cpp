#include <cassert>
#include <iostream>
#include <stack>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> pairs = {{')', '('}, {']', '['}, {'}', '{'}};
        stack<char> st;
        for (char ch : s) {
            if (pairs.count(ch)) {
                if (st.empty() || st.top() != pairs[ch]) return false;
                st.pop();
            } else {
                st.push(ch);
            }
        }
        return st.empty();
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.isValid("()[]{}") == true);
    assert(sol.isValid("(]") == false);
    assert(sol.isValid("([{}])") == true);

    // Edge cases: single bracket, closing first, empty string
    assert(sol.isValid("(") == false);
    assert(sol.isValid(")") == false);
    assert(sol.isValid("") == true);

    cout << "08-valid-parentheses: All local tests passed!\n";
    return 0;
}
