class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int total=0;
        int left=0;
        for(int i=0;i<nums.size();i++){
            total=total+nums[i];
        }
        int right;
        for(int i=0;i<nums.size();i++){
            right=total-nums[i]-left;
            if(left-right==0){
                return i;
            }
            left=left+nums[i];
        }
        return -1;
    }
};