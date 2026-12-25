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

        ListNode dummy(0);
        ListNode* tail = &dummy;

        ListNode* curr1 = l1;
        ListNode* curr2 = l2;

        int carry = 0;

        while(curr1 || curr2 || carry){

            int sum = carry;

            if(curr1){
                sum += curr1->val;
                curr1 = curr1->next;
            }

            if(curr2){
                sum += curr2->val;
                curr2 = curr2->next;
            }

            int digit = sum % 10;
            carry = sum / 10;

            tail->next = new ListNode(digit);
            tail = tail->next;
        }

        return dummy.next;
    }
};