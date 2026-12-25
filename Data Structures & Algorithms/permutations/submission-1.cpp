class Solution {
public:
    void f(vector<int>& p,vector<vector<int>>& ans,vector<int>& used,vector<int>& nums){
        if (p.size()==nums.size()){ans.push_back(p);return;}
        for (int i=0;i<nums.size();i++){
            if (used[i]==0){
                p.push_back(nums[i]);
                used[i]=1;
                f(p,ans,used,nums);
                p.pop_back();
                used[i]=0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<int> used(n,0);
        vector<vector<int>> ans;
        vector<int> p;
        f(p,ans,used,nums);
        return ans;
        
    }
};
