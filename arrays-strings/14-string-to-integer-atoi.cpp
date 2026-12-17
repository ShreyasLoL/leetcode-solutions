#include <cassert>
#include <cctype>
#include <climits>
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = (int)s.size();
        while (i < n && s[i] == ' ') ++i;

        int sign = 1;
        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') sign = -1;
            ++i;
        }

        long long result = 0;
        while (i < n && isdigit((unsigned char)s[i])) {
            result = result * 10 + (s[i] - '0');
            if (sign == 1 && result > INT_MAX) return INT_MAX;
            if (sign == -1 && -result < INT_MIN) return INT_MIN;
            ++i;
        }

        return (int)(sign * result);
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.myAtoi("42") == 42);
    assert(sol.myAtoi("   -042") == -42);
    assert(sol.myAtoi("1337c0d3") == 1337);

    // Edge cases: overflow clamping and invalid start
    assert(sol.myAtoi("91283472332") == INT_MAX);
    assert(sol.myAtoi("-91283472332") == INT_MIN);
    assert(sol.myAtoi("words and 987") == 0);

    cout << "14-string-to-integer-atoi: All local tests passed!\n";
    return 0;
}
