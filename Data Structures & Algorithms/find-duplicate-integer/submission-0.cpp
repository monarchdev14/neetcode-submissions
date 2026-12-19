class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow=0;
        int fast=0;
        do{
            slow=nums[slow];
            fast=nums[nums[fast]];
        }while(slow!=fast);
        int ref=0;
        do{
            slow=nums[slow];
            ref=nums[ref];
        }while(slow!=ref);
        return ref;
    }
};
