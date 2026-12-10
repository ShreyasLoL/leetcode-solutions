#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = (int)nums.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
};

int main() {
    Solution sol;

    // Typical cases
    vector<int> v1 = {-1, 0, 3, 5, 9, 12};
    assert(sol.search(v1, 9) == 4);
    assert(sol.search(v1, 2) == -1);

    // Edge cases: single element present/absent, empty vector
    vector<int> v2 = {5};
    assert(sol.search(v2, 5) == 0);
    assert(sol.search(v2, -5) == -1);

    vector<int> v3 = {};
    assert(sol.search(v3, 1) == -1);

    cout << "06-binary-search: All local tests passed!\n";
    return 0;
}
