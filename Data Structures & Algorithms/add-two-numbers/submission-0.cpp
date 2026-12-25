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
        ListNode* curr1 = l1;
        ListNode* curr2 = l2;
        int r =0;
        vector<ListNode*> ans;
        while(curr1 && curr2){
            int x = curr1->val + curr2->val + r;
            if(x>9){
               ListNode* an = new ListNode(x-10);
               ans.push_back(an);
               r =1;
            }else{
                ListNode* bn = new ListNode(x);
                ans.push_back(bn);
                r = 0;
            }
            curr1 = curr1->next;
            curr2 = curr2->next;
        }
        while(curr1){
            int x = curr1->val + r;
            if(x>9){
               ListNode* an = new ListNode(x-10);
               ans.push_back(an);
               r =1;
            }else{
                ListNode* bn = new ListNode(x);
                ans.push_back(bn);
                r = 0;
            }
            curr1 = curr1->next;
        }
        while(curr2){
            int x = curr2->val + r;
            if(x>9){
               ListNode* an = new ListNode(x-10);
               ans.push_back(an);
               r =1;
            }else{
                ListNode* bn = new ListNode(x);
                ans.push_back(bn);
                r = 0;
            }
            curr2 = curr2->next;

        }
        if(r==1){
            ListNode* a = new ListNode(r);
            ans.push_back(a);
        }
        for(int i=0;i< ans.size()-1;i++){
            ans[i]->next = ans[i+1];
        }
        return ans[0];
        
        
    }
};
