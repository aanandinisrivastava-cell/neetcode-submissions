class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans;
        int n=nums.size();
        ans=nums[0];
        int last=nums[0];
        for(int i=1;i<n;i++){
            int a=last+nums[i];
            last=max(nums[i],a);
            ans=max(last,ans);

        }
        return ans;

    }
};
