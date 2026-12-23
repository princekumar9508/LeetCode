class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0;
        int j=1;
        int count=1;
        while(j<nums.size()){
            if(nums[i]==nums[j]){
                count=count+1;
                j++;
            }
            else{
                if(count==1)return nums[i];
                i=j;
                j++;
                count=1;
            }
           
        }
        return nums[i];
    }
};