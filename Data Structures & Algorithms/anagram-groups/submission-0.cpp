class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<map<char,int>,vector<int>> v;
        for (int i=0;i<strs.size();i++){
            string s=strs[i];
            map<char,int> m;
            for (char j:s){
                m[j]++;
            }
            v[m].push_back(i);

        }
        vector<vector<string>> ans;
        for (auto m:v){
            vector<int> h=m.second;
            vector<string> h1;
            for (int p:h){
                h1.push_back(strs[p]);
            }
            ans.push_back(h1);
        }
        return ans;

        
    }
};
