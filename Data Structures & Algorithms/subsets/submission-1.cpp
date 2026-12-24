class Solution {
public:
    void f(int ind,vector<vector<int>>& ans,vector<int>& p,vector<int>& nums){
        if (ind==nums.size()){ans.push_back(p);return;}
        p.push_back(nums[ind]);
        f(ind+1,ans,p,nums);
        p.pop_back();
        f(ind+1,ans,p,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> p;
        f(0,ans,p,nums);
        return ans;
        

    }
};
