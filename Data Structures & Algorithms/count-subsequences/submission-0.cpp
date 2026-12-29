class Solution {
public:
    int f(int ind1,int ind2,string& s,string& t,vector<vector<int>>& dp){
        if(ind2>=t.size()){return 1;}
        if (ind1>=s.size()){return 0;}
        if(dp[ind1][ind2]!=-1){return dp[ind1][ind2];}
        int a=0;
        if(s[ind1]==t[ind2]){
            a=f(ind1+1,ind2+1,s,t,dp);
        }
        int b=f(ind1+1,ind2,s,t,dp);
        return dp[ind1][ind2]=a+b;
    }
    int numDistinct(string s, string t) {
        if (t.size()>s.size()){return 0;}
        vector<vector<int>> dp(s.size(),vector<int>(t.size(),-1));
        return f(0,0,s,t,dp);
        
    }
};
