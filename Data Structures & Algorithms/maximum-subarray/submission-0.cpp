class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans;
        int n=nums.size();
        vector<int> dp(n);
        dp[0]=nums[0];
        ans=dp[0];
        for(int i=1;i<n;i++){
            int a=dp[i-1]+nums[i];
            dp[i]=max(nums[i],a);
            ans=max(dp[i],ans);

        }
        return ans;

    }
};
