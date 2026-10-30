// Problem: Maximum Twin Sum of a Linked List (https://leetcode.com/submissions/detail/2185552522/)
// Runtime: 4 ms | Memory: 124.3 MB

class Solution {
public:
    int pairSum(ListNode* head) 
    {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr && fast->next != nullptr) 
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* prev = nullptr;
        while (slow != nullptr) 
        {
            ListNode* nextNode = slow->next;
            slow->next = prev;
            prev = slow;
            slow = nextNode;
        }
        int maxSum = 0;
        ListNode* firstHalf = head;
        ListNode* secondHalf = prev; 
        while (secondHalf != nullptr)
        {
            maxSum = max(maxSum, firstHalf->val + secondHalf->val);
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }  
        return maxSum;
    }
};