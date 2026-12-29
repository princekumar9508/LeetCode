class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>num;
        for(int i=0;i<n;i++){
            num.insert(nums[i]);
        }
        int m=num.size();
        if(n==m)return false;
        else{
            return true;
        }
    }
};