// Problem: Delete the Middle Node of a Linked List (https://leetcode.com/submissions/detail/2184509015/)
// Runtime: 2 ms | Memory: 312.1 MB

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(! head-> next) return NULL;
        ListNode* slow = head;
        ListNode* fast = head -> next;
        while(true)
        {
            if(fast->next) fast = fast -> next;
            else break;
            if(fast -> next) fast = fast -> next;
            else break;
            slow = slow -> next;
        }
        cout << slow -> val;
        slow -> next = slow -> next -> next;
        return head;
    }
};