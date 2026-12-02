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
    void reorderList(ListNode* head) {
        ListNode *slow=head;
        ListNode *fast=head->next;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode *curr=slow->next;
        slow->next=NULL;
        ListNode *temp=NULL;
        while(curr!=NULL){
            ListNode *t_next=curr->next;
            curr->next=temp;
            temp=curr;
            curr=t_next;
        }
        fast=temp;
        slow=head;
        while(fast!=NULL){
            ListNode *t1=slow->next;
            ListNode *t2=fast->next;
            slow->next=fast;
            fast->next=t1;
            slow=t1;
            fast=t2;
        }
    }
};
