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
    bool isPalindrome(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while(fast != NULL && fast->next != NULL)
        {
            fast = fast->next->next;
            slow = slow->next;

        }

        if(fast != NULL)
        {
            slow = slow->next;
        }
        

        

        while(slow != NULL)
        {
            ListNode* nxt = slow->next;
            slow->next = prev;
            prev = slow;
            slow = nxt;
        }
        
        fast = head;

        while(fast != NULL && prev != NULL)
        {
            if(fast->val != prev->val) return 0;


            fast = fast->next;
            prev = prev->next;

            
        }

        return 1;


        


        
    }
};