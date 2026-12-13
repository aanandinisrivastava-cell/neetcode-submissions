class Solution {
public:
    int dfs(vector<int>& cost,vector<int>& ans, int n){
        if (ans[n]!=-1){return ans[n];}
        ans[n]=min(dfs(cost,ans,n-1)+cost[n-1],dfs(cost,ans,n-2)+cost[n-2]);
        return ans[n];


    }
    int minCostClimbingStairs(vector<int>& cost) {
        
        int n=cost.size();
        vector<int> ans(n+1,-1);
        ans[0]=0;
        ans[1]=0;
        return dfs(cost,ans,n);

        
    }
};
