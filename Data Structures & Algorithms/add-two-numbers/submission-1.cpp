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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *ptr1 = l1;
        ListNode *ptr2 = l2;
        int val = 0;
        ListNode *n = nullptr;
        int carry = 0;
        ListNode *x = nullptr;
        while (ptr1 != nullptr or ptr2 != nullptr){
            
            if (ptr1 == nullptr){
                val = ptr2->val;
                val += carry;
                n = new ListNode(val % 10);
                carry = val / 10;
                x->next = n;
                x = n;
                ptr2 = ptr2->next;
                continue;
            }
            if (ptr1->next == nullptr){
                x = ptr1;
            }
            
            if (ptr2 == nullptr){
                val = ptr1->val;
                val += carry;
                ptr1->val = val % 10;
                carry = val / 10;
                ptr1 = ptr1->next;
                continue;
            }

            val = ptr1->val + ptr2->val;
            val += carry;
            ptr1->val = val % 10;
            carry = val / 10;
            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
        }
        if (carry != 0){
            ListNode *ptr = nullptr;
            for (ptr = l1; ptr->next != nullptr; ptr = ptr->next){}
            n = new ListNode(carry);
            ptr->next = n;
        }

        return l1;
    }
};
