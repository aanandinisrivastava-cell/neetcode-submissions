class Solution {
public:
    void bt(int i,vector<int>& subset,vector<vector<int>>& res,vector<int>& nums){
        if (i==nums.size()){
            res.push_back(subset);
            return;
        }
        bt(i+1,subset,res,nums);

        subset.push_back(nums[i]);
        bt(i+1,subset,res,nums);
        subset.pop_back();

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> susbet;
        vector<vector<int>> res;
        bt(0,susbet,res,nums);
        return res;



        
        
        
    }
};
