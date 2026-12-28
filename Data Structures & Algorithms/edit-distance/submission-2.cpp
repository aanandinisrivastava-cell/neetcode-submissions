class Solution {
public:
    int f(int i,int j,string& word1,string& word2,vector<vector<int>>& dp){
        if(i==-1 or j==-1){return max(i+1,j+1);}
        if(dp[i][j]!=-1){return dp[i][j];}
        if(word1[i]==word2[j]){return dp[i][j]=f(i-1,j-1,word1,word2,dp);}
        return dp[i][j]=1+min({f(i-1,j,word1,word2,dp),f(i,j-1,word1,word2,dp),f(i-1,j-1,word1,word2,dp)});

    }
    int minDistance(string word1, string word2) {
        int a=word1.size();
        int b=word2.size();
        vector<vector<int>> dp(a,vector<int>(b,-1));
        return f(a-1,b-1,word1,word2,dp);

        
    }
};
