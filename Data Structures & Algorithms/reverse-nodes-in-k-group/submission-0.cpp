
class Solution {
public:
    ListNode* reverse_node(ListNode* temp, int p)
    {
        if(temp == nullptr)
        {
            return nullptr;
        }

        ListNode* pemp = temp;
        ListNode* previ = nullptr;

        while(pemp && p > 0)
        {
            ListNode* curr_ele = pemp->next;
            pemp->next = previ;
            previ = pemp;
            pemp = curr_ele;
            p--;
        }

        return previ;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {

        if(k == 1 || head == nullptr)
            return head;

        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* new_head = nullptr;

        while(curr)
        {
            ListNode* next_node = curr;
            int node_number = 0;

            while(next_node && node_number < k)
            {
                next_node = next_node->next;
                node_number++;
            }

            if(node_number < k)
            {
                if(prev)
                {
                    prev->next = curr;
                }
                break;
            }

            ListNode* start_node = curr;

            ListNode* reversed_list = reverse_node(curr, k);

            if(new_head == nullptr)
            {
                new_head = reversed_list;
            }

            if(prev)
            {
                prev->next = reversed_list;
            }

            prev = start_node;
            curr = next_node;
        }

        return new_head ? new_head : head;
    }
};
