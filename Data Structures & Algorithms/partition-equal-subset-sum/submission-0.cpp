class Solution {
public:
    bool f(int i,vector<int>& nums,vector<vector<int>>& dp,int target){
        if (i>=nums.size()){return false;}
        if(target<0){return false;}
        if(dp[i][target]==1){return true;}
        if (dp[i][target]==0){return false;}
        if(nums[i]==target){dp[i][target]=1;return true;}
        
        bool a=(f(i+1,nums,dp,target-nums[i]) or f(i+1,nums,dp,target));
        if(a==true){dp[i][target]=1;return true;}
        else{dp[i][target]=0;return false;}
        
    }
    bool canPartition(vector<int>& nums) {
        int s=0;
        for(auto j:nums){s+=j;}
        if(s%2==1){return false;}
        int target=s/2;
        vector<vector<int>> dp(nums.size(),vector<int>(target+1,-1));
        return f(0,nums,dp,target);



        
    }
};
