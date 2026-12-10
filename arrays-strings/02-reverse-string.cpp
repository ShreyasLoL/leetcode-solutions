#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0, right = (int)s.size() - 1;
        while (left < right) {
            swap(s[left], s[right]);
            ++left;
            --right;
        }
    }
};

int main() {
    Solution sol;

    // Typical case
    vector<char> s1 = {'h', 'e', 'l', 'l', 'o'};
    sol.reverseString(s1);
    assert((s1 == vector<char>{'o', 'l', 'l', 'e', 'h'}));

    // Edge cases: single character and empty vector
    vector<char> s2 = {'a'};
    sol.reverseString(s2);
    assert((s2 == vector<char>{'a'}));

    vector<char> s3 = {};
    sol.reverseString(s3);
    assert(s3.empty());

    cout << "02-reverse-string: All local tests passed!\n";
    return 0;
}
