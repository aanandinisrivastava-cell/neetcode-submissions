class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curr_min=prices[0];
        int ans=0;
        for (int i=0;i<prices.size();i++){
            int v=prices[i]-curr_min;
            ans=max(v,ans);
            curr_min=min(curr_min,prices[i]);
        }
        return ans;
        
    }
};
