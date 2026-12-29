class Solution {

public:
    int f(int ind,int sell,vector<int>& prices,vector<vector<int>>& dp){
        if(ind>=prices.size() and sell==1){return -1;}
        if(ind>=prices.size() and sell==0){return 0;}
        if (dp[sell][ind]!=-2){return dp[sell][ind];}
        if (sell==0){
            return dp[sell][ind]=max((-1*prices[ind])+f(ind+1,1,prices,dp),f(ind+1,0,prices,dp));
        }
        else{

            int a=prices[ind]+f(ind+2,0,prices,dp);
            int b=f(ind+1,sell,prices,dp);
            return dp[sell][ind]=max(a,b);
        }
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(2,vector<int>(n,-2));
        return f(0,0,prices,dp);
        
    }
};  
