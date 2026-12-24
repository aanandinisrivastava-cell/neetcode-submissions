class Solution {
public:
    void f(vector<vector<int>>& ans,vector<int>& p,int ind,int curr,vector<int>& nums,int target){
        if (curr==target){ans.push_back(p);return;}
        if (ind==nums.size() or curr>target){return;}
        p.push_back(nums[ind]);
        f(ans,p,ind,curr+nums[ind],nums,target);

        p.pop_back();
        f(ans,p,ind+1,curr,nums,target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> p;
        f(ans,p,0,0,nums,target);
        return ans;
        
    }
};
