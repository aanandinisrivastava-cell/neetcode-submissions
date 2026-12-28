class Solution {
public:
    bool f(int ind,string& s,vector<int>& dp,unordered_map<string,int>& m,int t){
        if(ind==s.size()){return true;}
        if (dp[ind]==1){return true;}
        if(dp[ind]==0){return false;}
        string curr="";
        for(int i=ind;i<min((int)s.size(),ind+t);i++){
            curr+=s[i];
            if (m.find(curr)!=m.end()){
                bool a=f(i+1,s,dp,m,t);
                if(a==true){dp[ind]=1;return true;}
            }
        }
        dp[ind]=0;
        return false;

    }
    bool wordBreak(string s, vector<string>& wordDict) {
        int t=-1;
        unordered_map<string,int> m;
        for(auto j:wordDict){m[j]++;t=max(t,(int)j.size());}
        vector<int> dp(s.size(),-1);
        return f(0,s,dp,m,t);


        
    }
};
