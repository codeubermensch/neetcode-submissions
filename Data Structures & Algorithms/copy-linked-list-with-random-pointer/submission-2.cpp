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

        unordered_map<Node*, Node*> deep;

        deep[nullptr] = nullptr;

        Node* curr = head;
        while(curr){
            Node* copy = new Node(curr->val);
            deep[curr] = copy;
            curr = curr->next;
        }
        curr = head;
        while(curr){
            Node* copy = deep[curr];
            copy->next = deep[curr->next];
            copy->random = deep[curr->random];
            curr = curr->next;
        }
        return deep[head];

        
    }
};
