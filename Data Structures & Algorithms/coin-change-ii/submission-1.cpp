class Solution {
public:
    int f(int target,int ind,vector<int>& coins,vector<vector<int>>& dp){
        if(target<0 or (ind==coins.size())){return 0;}
        if(dp[ind][target]!=-1){return dp[ind][target];}
        if (coins[ind]==target){return dp[ind][target]=1;}
        return dp[ind][target]=f(target-coins[ind],ind,coins,dp)+f(target,ind+1,coins,dp);


    }
    int change(int amount, vector<int>& coins) {
        sort(coins.begin(),coins.end());
        if(amount==0){return 1;}
        vector<vector<int>> dp(coins.size(),vector<int>(amount+1,-1));
        return f(amount,0,coins,dp);

    }
};
