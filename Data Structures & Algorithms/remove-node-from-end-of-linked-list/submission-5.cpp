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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==NULL)
        return head;
        int count=0;
        ListNode* temp = head;
        while(temp!=NULL)
        {
            temp=temp->next;
            count++;

        }
        temp=head;
        if(n==count)
        return head->next;
        n=count-n;
        for(int i=0;i<n-1;i++)
        {
            temp=temp->next;
        }
        temp->next=temp->next->next;
        return head;
    }
};
