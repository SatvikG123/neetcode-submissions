/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) return nullptr;
        Node *n = new Node(0);
        Node *ptr = head;
        Node *p = n;
        Node *x = nullptr;
        vector <int> v;
        int i = 0;
        unordered_map <Node*, int> m1;
        unordered_map <int, Node*> m2;
        for (Node *a = head; a != nullptr; a = a->next){
            m1[a] = i++;
        }
        i = 0;
        for (; ptr != nullptr; ptr = ptr->next){
            n->val = ptr->val;
            x = n;
            m2[i++] = n;
            n = new Node(0);
            x->next = n;
            if (ptr->random != nullptr){
                v.push_back(m1[ptr->random]);
            }
            else{
                v.push_back(-1);
            }
        }
        delete n;
        x->next = nullptr;
        i = 0;
        for (Node *a = p; a != nullptr; a = a->next){
            if (v[i] == -1){
                a->random = nullptr;
                i++;
            }
            else{
                a->random = m2[v[i++]];
            }

        }
        return p;
    }
};
