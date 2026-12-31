class Solution {
public:
    int fact(int n,vector<int>& dp){
        if(n==0)return 0;
        if(n==1)return 1;
        if(n==2)return 1;
        if(dp[n]!=-1)return dp[n];
        dp[n]=fact(n-1, dp)+fact(n-2, dp)+fact(n-3, dp);
        return dp[n];
    }
    int tribonacci(int n) {
        vector<int>dp(n+1,-1);
        return fact(n,dp);
    }
};