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
    ListNode *merge2lists(ListNode *first, ListNode *second){
        ListNode *dummy=new ListNode(-1);
        ListNode *curr=dummy;
        while(first!=NULL && second!=NULL){
            if(first->val<=second->val){
                curr->next=first;
                first=first->next;
                curr=curr->next;
            }else{
                curr->next=second;
                second=second->next;
                curr=curr->next;
            }
        }
        if(first==NULL){
            curr->next=second;
        }else{
            curr->next=first;
        }
        return dummy->next;
    }
    ListNode *merge(vector<ListNode *> &lists, int left, int right){
        if(lists.empty()){
            return NULL;
        }
        if(left==right){
            return lists[left];
        }
        int mid=left+(right-left)/2;
        ListNode *first=merge(lists, left, mid);
        ListNode *second=merge(lists, mid+1, right);
        return merge2lists(first, second);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()){
            return NULL;
        }else{
            return merge(lists, 0, lists.size()-1);
        }
    }
};
