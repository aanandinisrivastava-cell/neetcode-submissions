class Solution {
public:
    bool isp(string a){
        string b=a;
        reverse(b.begin(),b.end());
        if(b==a){return true;}
        return false;
    }
    void f(vector<vector<string>>& ans,vector<string>& p,string& curr,int ind,string& s,int use){
        if (ind==s.size()){if(use==s.size()){ans.push_back(p);}return;}
        curr+=s[ind];
        if (isp(curr)==true){
            string l=curr;
            curr="";
            p.push_back(l);
            
            f(ans,p,curr,ind+1,s,use+l.size());
            curr=l;
            p.pop_back();

        }
        f(ans,p,curr,ind+1,s,use);



    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> p;
        string curr="";
        f(ans,p,curr,0,s,0);
        return ans;
        
    }
};
