class Solution {
public:
    void reorderList(ListNode* head) {

        if (!head || !head->next) return;

        // STEP 1: Find middle
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // STEP 2: Reverse second half
        ListNode* tail = slow->next;
        slow->next = nullptr;

        ListNode* prev = nullptr;

        while (tail != nullptr) {
            ListNode* temp = tail->next;
            tail->next = prev;
            prev = tail;
            tail = temp;
        }

        tail = prev;

        // STEP 3: Reorder using curr and tail
        ListNode* curr = head;

        while (tail != nullptr) {

            ListNode* temp = curr->next;
            ListNode* temp2 = tail->next;

            curr->next = tail;
            tail->next = temp;

            curr = temp;
            tail = temp2;
        }
    }
};