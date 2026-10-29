// Problem: Delete the Middle Node of a Linked List (https://leetcode.com/submissions/detail/2184507212/)
// Runtime: 4 ms | Memory: 312.4 MB

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        // Optimize I/O operations for 0ms execution
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        if (head == nullptr || head->next == nullptr) {
            return nullptr;
        }

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        while (fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = slow->next;
        return head;
    }
};