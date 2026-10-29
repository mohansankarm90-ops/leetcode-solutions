// Problem: Delete the Middle Node of a Linked List (https://leetcode.com/submissions/detail/2184511998/)
// Runtime: 2 ms | Memory: 311.8 MB

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        // Base case: if there is only 1 node, deleting the middle leaves an empty list
        if (head == nullptr || head->next == nullptr) {
            return nullptr;
        }

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        // Fast moves 2 steps, slow moves 1 step
        while (fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // Bypass the middle node
        prev->next = slow->next;

        return head;
    }
};