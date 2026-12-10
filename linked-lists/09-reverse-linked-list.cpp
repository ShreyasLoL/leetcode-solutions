#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }
};

ListNode* buildList(const vector<int>& vals) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int v : vals) {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

vector<int> toVector(ListNode* head) {
    vector<int> out;
    while (head != nullptr) {
        out.push_back(head->val);
        head = head->next;
    }
    return out;
}

int main() {
    Solution sol;

    // Typical case
    assert((toVector(sol.reverseList(buildList({1, 2, 3, 4, 5}))) == vector<int>{5, 4, 3, 2, 1}));

    // Edge cases: single node and empty list
    assert((toVector(sol.reverseList(buildList({1}))) == vector<int>{1}));
    assert((toVector(sol.reverseList(buildList({}))) == vector<int>{}));

    cout << "09-reverse-linked-list: All local tests passed!\n";
    return 0;
}
