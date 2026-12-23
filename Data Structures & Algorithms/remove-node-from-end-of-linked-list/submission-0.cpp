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

        if(!head){
            return nullptr;
        }
        int k=0;
        ListNode * curr = head;
        while(curr){
            k++;
            curr = curr->next;
        }
        if(n>k){
            return head;
        }
        if(n==k){
            return head->next;
        }
        ListNode * curry = head;
        int m = 0;
        while(curry){
            m++;
            if(k-n == m){
                ListNode* temp = curry->next;                
                curry->next = curry->next->next;
                curry = temp;
            }
            else if(k-n+1 == m){
                ListNode* temp = curry->next;
                curry->next = nullptr;
                curry= temp;

            }
            else{
                curry = curry->next;
            }
        }

        return head;


    }
};
