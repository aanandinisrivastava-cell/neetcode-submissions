class Solution {
public:
    int countSubstrings(string s) {
        int n=s.size();
        vector<vector<int>> dp(n,vector<int>(n,0));
        for (int i=(n-1);i>=0;i--){
            for(int j=i;j<n;j++){
                if(i==j){dp[i][j]=1;}
                else if((j-i)==1 and s[j]==s[i]){dp[i][j]=1;}
                else if(s[i]==s[j]){
                    dp[i][j]=dp[i+1][j-1];
                }
            }
        }
        int ans=0;
        for (int i=0;i<n;i++){
            for (int j=i;j<n;j++){
                if (dp[i][j]==1){ans+=1;}
            }
        }
        return ans;
        
        
    }
};
