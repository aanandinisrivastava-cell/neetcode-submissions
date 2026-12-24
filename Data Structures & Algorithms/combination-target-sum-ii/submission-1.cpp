
class Solution {
public:
    void f(vector<int>& candidates, int target,vector<vector<int>>& ans,vector<int>& p,int curr,int ind){
        if (curr==target){ans.push_back(p);return;}
        if(curr>target or ind==candidates.size()){return;}
        p.push_back(candidates[ind]);
        f(candidates,target,ans,p,curr+candidates[ind],ind+1);
        p.pop_back();
        int j=ind+1;
        while(j<candidates.size() and candidates[j]==candidates[ind]){j++;}
        f(candidates,target,ans,p,curr,j);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> p;
        f(candidates,target,ans,p,0,0);
        return ans;
    }
};

