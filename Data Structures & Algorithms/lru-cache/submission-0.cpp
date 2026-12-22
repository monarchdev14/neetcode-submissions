class LRUCache {
public:
    class ListNode{
        public:
            int val;
            int key;
            ListNode *prev;
            ListNode *next;

            ListNode(int k, int v){
                val=v;
                key=k;
                prev=next=NULL;
            }
    };

    ListNode *head=new ListNode(-1, -1);
    ListNode *tail=new ListNode(-1, -1);
    int count=0;
    unordered_map<int, ListNode*> mp;

    LRUCache(int capacity) {
        count=capacity;
        head->next=tail;
        tail->prev=head;
    }
    
    int get(int key) {
        if(mp.contains(key)){
            ListNode *curr=mp[key];
            curr->prev->next = curr->next;
            curr->next->prev = curr->prev;
            ListNode *oldNode=tail->prev;
            oldNode->next=curr;
            curr->prev=oldNode;
            curr->next=tail;
            tail->prev=curr;
            return curr->val;
        }else{
            return -1;
        }
    }
    
    void put(int key, int value) {
        if(mp.contains(key)){
            ListNode *oldNode=mp[key];
            oldNode->prev->next=oldNode->next;
            oldNode->next->prev=oldNode->prev;
            delete(oldNode);
            mp.erase(key);
        }
        if(mp.size()==count){
            ListNode *lru=head->next;
            head->next=lru->next;
            lru->next->prev=head;
            mp.erase(lru->key);
            delete(lru);
        }
        ListNode *newNode=new ListNode(key, value);
        ListNode *oldNode=tail->prev;
        oldNode->next=newNode;
        newNode->prev=oldNode;
        newNode->next=tail;
        tail->prev=newNode;
        mp[key]=newNode;
    }
};
