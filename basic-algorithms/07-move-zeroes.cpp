#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int insertPos = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (nums[i] != 0) {
                swap(nums[insertPos], nums[i]);
                ++insertPos;
            }
        }
    }
};

int main() {
    Solution sol;

    // Typical case
    vector<int> a1 = {0, 1, 0, 3, 12};
    sol.moveZeroes(a1);
    assert((a1 == vector<int>{1, 3, 12, 0, 0}));

    // Edge cases: single zero and all non-zero
    vector<int> a2 = {0};
    sol.moveZeroes(a2);
    assert((a2 == vector<int>{0}));

    vector<int> a3 = {1, 2, 3};
    sol.moveZeroes(a3);
    assert((a3 == vector<int>{1, 2, 3}));

    cout << "07-move-zeroes: All local tests passed!\n";
    return 0;
}
