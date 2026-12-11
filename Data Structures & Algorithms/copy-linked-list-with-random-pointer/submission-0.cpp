/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;
        mp[NULL]=NULL;
        Node *curr=head;
        if(head==NULL){
            return NULL;
        }
        while(curr!=NULL){
            Node *copy=new Node(curr->val);
            mp[curr]=copy;
            curr=curr->next;
        }
        curr=head;
        while(curr!=NULL){
            mp[curr]->next=mp[curr->next];
            mp[curr]->random=mp[curr->random];
            curr=curr->next;
        }
        return mp[head];
    }
};
