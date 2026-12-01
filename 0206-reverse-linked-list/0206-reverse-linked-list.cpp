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

        ListNode *prev = NULL;
        ListNode *curr = head;

        while (curr != NULL) {

            ListNode *nextt = curr->next; // Save next node

            curr->next = prev;            // Reverse the link

            prev = curr;                  // Move prev

            curr = nextt;                 // Move curr
        }

        return prev;
    }
};