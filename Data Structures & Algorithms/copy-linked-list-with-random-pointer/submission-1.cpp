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

        if(head == nullptr){
            return nullptr;
        }

        vector<Node*> temp;
        vector<Node*> temp2;

        Node* curr = head;
        while(curr){
            temp.push_back(curr);
            curr = curr->next;
        }

        Node* head2 = new Node(temp[0]->val);
        temp2.push_back(head2);

        Node* curr2 = head2;
        for(int i=1;i<temp.size();i++){
           curr2->next = new Node(temp[i]->val);
           curr2 = curr2->next;

           temp2.push_back(curr2);
        }
        curr2->next = nullptr;

        for(int i =0;i<temp.size();i++){

            if(temp[i]->random == nullptr){
                temp2[i]->random = nullptr;
            }
            for(int j=0; j< temp.size(); j++){
                if(temp[i]->random == temp[j]){
                    temp2[i]->random = temp2[j];
                }
            }
        }

        return head2;
    }
};
