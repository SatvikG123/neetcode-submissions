/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    map <Node*, Node*> m;
    Node* cloneGraph(Node* node) {
        if (node == nullptr){
            return nullptr;
        }
        return (clone(node));
    }
    Node* clone(Node *p){
        for (auto it = m.begin(); it != m.end(); it++){
            if (it->first == p){
                return it->second;
            }
        }
        Node *n = new Node();
        n->val = p->val;
        m[p] = n;
        for (Node *i : p->neighbors){
            (n->neighbors).push_back(clone(i));
        }
        return n;
    }
};
