
class Solution {
public:
    void reorderList(ListNode* head) {

        if (!head || !head->next) return;

        // 1. Find middle
        ListNode *slow = head, *fast = head;
        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // 2. Split
        ListNode* second = slow->next;
        slow->next = nullptr;

        // 3. Reverse second half
        ListNode *prev = nullptr, *curr = second;

        while (curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // 4. Merge alternately
        ListNode *first = head, *last = prev;

        while (last) {
            ListNode* n1 = first->next;
            ListNode* n2 = last->next;

            first->next = last;
            last->next = n1;

            first = n1;
            last = n2;
        }
    }
};

