class Solution {
public:
    int f(int i,int j,vector<vector<int>>& dp,vector<vector<int>>& matrix){
        if (i>=matrix.size() or j>=matrix[0].size() or i<0 or j<0){return 0;}
        if(dp[i][j]!=-1){return dp[i][j];}
        int a=0;int b=0;int c=0;int d=0;
        if ((i+1)<matrix.size() and matrix[i+1][j]>matrix[i][j]){a=1+f(i+1,j,dp,matrix);}
        if ((j+1)<matrix[0].size() and matrix[i][j+1]>matrix[i][j]){b=1+f(i,j+1,dp,matrix);}
        if ((i-1)>=0 and matrix[i-1][j]>matrix[i][j]){c=1+f(i-1,j,dp,matrix);}
        if ((j-1)>=0 and matrix[i][j-1]>matrix[i][j]){d=1+f(i,j-1,dp,matrix);}
        return dp[i][j]=max({a,b,c,d,1});
        

        
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        vector<vector<int>> dp(matrix.size(),vector<int>(matrix[0].size(),-1));
        int m=matrix.size();
        int n=matrix[0].size();
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int a=f(i,j,dp,matrix);
                ans=max(a,ans);
            }
        }
        return ans;
        
    }
};
