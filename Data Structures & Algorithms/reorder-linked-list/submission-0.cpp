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
    ListNode* rev(ListNode* head)
    {
        ListNode* curr = head;
        ListNode* prev= NULL;
        if(head==NULL||head->next==NULL)
        return head;
        while(curr!=NULL)
        {
            ListNode* nxt = curr->next;
            curr->next=prev;
            prev=curr;
            curr=nxt;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if(head==NULL||head->next==NULL)
        return;
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=NULL&&fast->next->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* odd = rev(slow->next);
        slow->next=NULL;
        ListNode* even = head->next;
        ListNode* l = head;
        
        while(odd!=NULL&&even!=NULL)
        {
            ListNode* n1 = odd->next;
            ListNode* n2 = even->next;
            l->next=odd;
            odd=n1;
            l=l->next;
            l->next=even;
            even=n2;
            l=l->next;
        }
        if(odd!=NULL)
        l->next=odd;
        
    }
};
