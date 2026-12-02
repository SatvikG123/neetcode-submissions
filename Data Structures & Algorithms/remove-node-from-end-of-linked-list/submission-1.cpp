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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *node = head;
        ListNode *ptr = nullptr;
        int l = 0;
        for (ListNode *p = head; p != nullptr; p = p->next){
            l++;
        }
        if (l == n){
            return head->next;
        }
        if (l - n == 1) {
            head->next = head->next->next;
            return head;
        }
        for (int i = 0; i <= l; i++){
            node = node->next;
            if (i == (l - (n + 2))){
                ptr = node->next->next;
                node->next->next = nullptr;
                node->next = ptr;
                break;
            }
        }
        return head;
        
    }
};
