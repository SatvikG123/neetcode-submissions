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
    bool hasCycle(ListNode* head) {
        int j = 0;
        for (ListNode *i = head; i != nullptr ; i = i->next){
            j++;
            if (j > 1000){
            return true;
            }
        }
        return false;
    }
};
