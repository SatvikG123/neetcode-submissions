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
    void reorderList(ListNode* head) {
        ListNode *middle = head;
        ListNode *last = head->next;
        for (; last != nullptr and last->next != nullptr;){
            middle = middle->next;
            last = last->next->next;
        }
        ListNode *ptr = nullptr;
        ListNode *x = middle->next;
        middle->next =nullptr;
        ListNode *n = nullptr;
        for (ListNode *i = x; i != nullptr; i = n){
            n = i->next;
            i->next = ptr;
            ptr = i;
        }
        ListNode* ptr1 = nullptr;
        ListNode* ptr2 = nullptr;
        for (ListNode *i = head, *j = ptr; j != nullptr;){
            ptr1 = i->next;
            ptr2 = j->next;
            i->next = j;
            j->next = ptr1;
            i = ptr1;
            j = ptr2;
        }

    }
};
