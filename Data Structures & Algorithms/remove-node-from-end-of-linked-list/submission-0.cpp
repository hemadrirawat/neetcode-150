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
        
        ListNode* curr = head;
        ListNode* fast = head;
        ListNode* slow = head;
        int iteration = 0;
        while(fast && iteration<n)
        {
            fast = fast->next;
            iteration++;
        }
        if(fast == nullptr)
        {
            ListNode* temp = head;
            head = head->next;
            delete(temp);
            return head;
        }
        while(fast->next)
        {
            fast = fast->next;
            slow = slow->next;
        }
        ListNode* temp = slow->next;
        slow->next = temp->next;
        delete(temp);
        return head;

    }
};
