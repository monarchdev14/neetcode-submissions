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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *head1=l1;
        ListNode *head2=l2;
        int carry=0;
        ListNode *curr=new ListNode(-1);
        ListNode *dummy=curr;
        while(head1!=NULL || head2!=NULL){
            int num;
            if(head1!=NULL && head2!=NULL){
                num=head1->val+head2->val+carry;
                if(num<10){
                    ListNode *ptr=new ListNode(num);
                    curr->next=ptr;
                    curr=ptr;
                    carry=0;
                }else{
                    string n=to_string(num);
                    carry=n[0]-'0';
                    ListNode *ptr=new ListNode(n[1]-'0');
                    curr->next=ptr;
                    curr=ptr;
                }
                head1=head1->next;
                head2=head2->next;
            }else if(head1!=NULL && head2==NULL){
                num=head1->val+carry;
                if(num<10){
                    ListNode *ptr=new ListNode(num);
                    curr->next=ptr;
                    curr=ptr;
                    carry=0;
                }else{
                    string n=to_string(num);
                    carry=n[0]-'0';
                    ListNode *ptr=new ListNode(n[1]-'0');
                    curr->next=ptr;
                    curr=ptr;
                }
                head1=head1->next;
            }else{
                num=head2->val+carry;
                if(num<10){
                    ListNode *ptr=new ListNode(num);
                    curr->next=ptr;
                    curr=ptr;
                    carry=0;
                }else{
                    string n=to_string(num);
                    carry=n[0]-'0';
                    ListNode *ptr=new ListNode(n[1]-'0');
                    curr->next=ptr;
                    curr=ptr;
                }
                head2=head2->next;
            }
        }
        if(carry!=0){
            ListNode *ptr=new ListNode(carry);
            curr->next=ptr;
            curr=ptr;
        }
        return dummy->next;
        delete(dummy);
    }
};
