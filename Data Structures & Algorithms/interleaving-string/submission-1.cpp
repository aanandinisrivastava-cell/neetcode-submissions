class Solution {
public:
    bool f(int ind1,int ind2,int ind3,string& s1,string& s2,string& s3,vector<vector<int>>& dp){
        if(ind1==s1.size()){return (s2.substr(ind2,s2.size()-ind2))==(s3.substr(ind3,s3.size()-ind3));}
        if(ind2==s2.size()){return (s1.substr(ind1,s1.size()-ind1))==(s3.substr(ind3,s3.size()-ind3));}
        bool a=false;
        bool b=false;
        if (dp[ind1][ind2]==0){return false;}
        if(dp[ind1][ind2]==1){return true;}
        if(s1[ind1]==s3[ind3]){
            a=f(ind1+1,ind2,ind3+1,s1,s2,s3,dp);
        }
        if(s2[ind2]==s3[ind3]){
            b=f(ind1,ind2+1,ind3+1,s1,s2,s3,dp);
        }
        bool z=a or b;
        if(z==true){dp[ind1][ind2]=1;}
        if(z==false){dp[ind1][ind2]=0;}
        return z;

    }
    bool isInterleave(string s1, string s2, string s3) {
        if((s1.size()+s2.size())!=s3.size()){return false;}
        vector<vector<int>> dp(s1.size(),vector<int>(s2.size(),-1));
        return f(0,0,0,s1,s2,s3,dp);

        
    }
};
