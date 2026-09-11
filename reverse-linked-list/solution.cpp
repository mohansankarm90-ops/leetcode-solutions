// Problem: Reverse Linked List (https://leetcode.com/submissions/detail/2138659895/)
// Runtime: 0 ms | Memory: 13.3 MB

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
    ListNode* reverseList(ListNode* head) {
        ListNode*tail = NULL;
        ListNode*temp = NULL;
        while(head!= NULL)
        {
            temp = head->next;
            head->next=tail;
            tail=head;
            head=temp;
        }
        return tail;
    }
};