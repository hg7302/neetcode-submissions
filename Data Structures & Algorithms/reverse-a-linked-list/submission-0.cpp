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

    // void reverselinkedlist(ListNode* head)
    // {
    //     if(head == NULL)

    // }
    ListNode* reverseList(ListNode* head) {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }
        ListNode* fwd = NULL, *start = head, *prev = NULL;
        while(start != NULL){
            fwd = start->next;
            start->next = prev;
            prev = start;
            start = fwd;
        }
        //reverselinkedlist(head);
        return prev;
        
    }
};
