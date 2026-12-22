class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if(!list1) return list2;
        if(!list2) return list1;

        ListNode* curr1 = list1;
        ListNode* curr2 = list2;
        ListNode* head = nullptr;

        if(curr1->val <= curr2->val){
            head = curr1;
            curr1 = curr1->next;
        }
        else{
            head = curr2;
            curr2 = curr2->next;
        }

        ListNode* curr = head;

        while(curr1 && curr2){
            if(curr1->val <= curr2->val){
                curr->next = curr1;
                curr = curr1;
                curr1 = curr1->next;
            }
            else{
                curr->next = curr2;
                curr = curr2;
                curr2 = curr2->next;
            }
        }

        // Attach the remaining nodes
        if(curr1){
            curr->next = curr1;
        }
        else{
            curr->next = curr2;
        }

        return head;
    }
};