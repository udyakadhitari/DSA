class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {

        if(head==nullptr) return head;
        if(head->next==nullptr) return nullptr;
        if(head->next->next==nullptr){
           head->next = nullptr;
           return head;
        }

       
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while (fast != NULL && fast->next != NULL)
        {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = slow->next;

        return head;
    }
};