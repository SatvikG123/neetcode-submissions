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

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode *ptr = nullptr;
        ListNode *n = nullptr;
        ListNode *i = nullptr;
        for (i = head; i != nullptr; i = n){
            n = i->next;
            i->next = ptr;
            ptr = i;

        }
        return ptr;

    }
};
