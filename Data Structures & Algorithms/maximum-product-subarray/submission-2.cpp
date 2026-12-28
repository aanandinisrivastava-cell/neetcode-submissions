class Solution {
public:
    int maxProduct(vector<int>& nums) {
        vector<pair<int,int>> v(nums.size());
        v[0]={nums[0],nums[0]};
        
        int ans=nums[0];
        for (int i=1;i<nums.size();i++){
            int a=v[i-1].first*nums[i];
            int b=v[i-1].second*nums[i];
            int c1=max({a,b,nums[i]});
            int c2=min({a,b,nums[i]});
            v[i]={c1,c2};
            ans=max(c1,ans);

        }
        return ans;
        
    }
};
