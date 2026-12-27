class Solution {
public:
    int f(int i,int j,vector<int>& nums,vector<vector<int>>& dp){
        if (i>=nums.size()){return 0;}
        if (dp[i][j]!=-1){return dp[i][j];}

        if(i==j){return dp[i][i]=max(f(i+1,i+1,nums,dp),1+f(i+1,i,nums,dp));}
        if(nums[i]>nums[j]){return dp[i][j]=max(1+f(i+1,i,nums,dp),f(i+1,j,nums,dp));}
        else{return dp[i][j]=f(i+1,j,nums,dp);}

    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n,vector<int> (n,-1));
        return f(0,0,nums,dp);


        
    }
};
