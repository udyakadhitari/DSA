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
    ListNode* addTwoNumbers(ListNode* p1, ListNode* p2) {

        ListNode* dummy = new ListNode(-1);
        ListNode* curr = dummy;
        int carry = 0;

        while(p1 != NULL || p2 !=NULL || carry)
        {
            int sum = carry;

            if(p1 != NULL)
            {
                sum += p1->val;
                p1 = p1->next;
                
            }
            if(p2 != NULL)
            {
                sum += p2->val;
                p2 = p2->next;

            }
            
            int digit = sum % 10;
            carry = sum / 10;

            ListNode* nxt = new ListNode(digit);
            curr->next = nxt;
            curr = nxt;



        }

        return dummy->next;
        
    }
};