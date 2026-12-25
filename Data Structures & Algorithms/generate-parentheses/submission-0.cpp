class Solution {
public:
    void f(vector<string>& ans,string s,int open,int close,int n){
        if(close==0){ans.push_back(s);}
        if (open!=0){
            s+="(";
            f(ans,s,open-1,close,n);
            s.pop_back();
        }
        if((n-close)<(n-open)){
            s+=")";
            f(ans,s,open,close-1,n);
            s.pop_back();
        }

    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s;
        f(ans,s,n,n,n);
        return ans;


        
    }
};
