class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int left=0;
        int total=0;
        for(int i=0;i<nums.size();i++){
            total=total+nums[i];
        }
        int right;
        for(int i=0;i<nums.size();i++){
            right=total-nums[i]-left;
            if(right==left){
                return i;
            }
            left=left+nums[i];
        }
        return -1;
    }
};