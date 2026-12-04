class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for (auto k:strs){
            ans+=to_string(k.size());
            ans+="#";
            ans+=k;
            
        }
        return ans;

    }

    vector<string> decode(string s) {
        vector<string> ans;
        int length=s.size();
        int i=0;
        string p="";
        while(i<length){
            if (s[i]!='#'){
                p+=string(1,s[i]);
                i+=1;
            }
            else{
                int n=stoi(p);
                p="";
                string h="";
                i+=1;
                for(int j=0;j<n;j++){
                    h+=string(1,s[i]);
                    i+=1;
                }
                ans.push_back(h);
            }

        }
        return ans;

    }
};
