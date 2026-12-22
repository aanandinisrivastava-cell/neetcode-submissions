class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n);
        for (int i=0;i<n;i++){
            if (i==0){
                dp[0]=nums[i];
            }
            else if(i==1){dp[1]=max(nums[0],nums[1]);}
            else{dp[i]=max(dp[i-1],dp[i-2]+nums[i]);}
        }
        return dp[n-1];
        
    }
};
