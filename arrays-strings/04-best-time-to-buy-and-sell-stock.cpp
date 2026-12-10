#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int bestProfit = 0;
        for (int price : prices) {
            if (price < minPrice) {
                minPrice = price;
            } else {
                bestProfit = max(bestProfit, price - minPrice);
            }
        }
        return bestProfit;
    }
};

int main() {
    Solution sol;

    // Typical case
    vector<int> p1 = {7, 1, 5, 3, 6, 4};
    assert(sol.maxProfit(p1) == 5);

    // Edge cases: strictly decreasing prices and single day
    vector<int> p2 = {7, 6, 4, 3, 1};
    assert(sol.maxProfit(p2) == 0);

    vector<int> p3 = {5};
    assert(sol.maxProfit(p3) == 0);

    cout << "04-best-time-to-buy-and-sell-stock: All local tests passed!\n";
    return 0;
}
