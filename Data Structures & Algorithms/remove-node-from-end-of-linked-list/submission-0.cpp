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
        int size=0;
        ListNode *temp=head;
        ListNode *ans=head;
        while(temp!=NULL){
            temp=temp->next;
            size++;            
        }
        ListNode *fast=head;
        int curr=0;
        while(size-curr!=n){
            fast=fast->next;
            curr++;
        }
        if(curr==0){
            ans=fast->next;
            delete(fast);
            return ans;
        }else{
            ListNode *slow=head;
            while(slow->next!=fast){
                slow=slow->next;
            }
            slow->next=fast->next;
            delete(fast);
            return ans;
        }
    }
};
