/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
#include <vector>
class Solution {
public:
    void reorderList(ListNode* head) {
        vector <ListNode*> v;
        for(ListNode *i = head; i != nullptr; i = i->next)
            v.push_back(i);
        int l = v.size();
        ListNode *ptr = new ListNode();
        ListNode *ans = nullptr;
        for (int i = 0; i < (l / 2); i++){
            v[i]->next = v[l - 1 - i];
            v[l - 1 - i]->next = v[i + 1];
        }
        v[l / 2]->next = nullptr;
    }
};
