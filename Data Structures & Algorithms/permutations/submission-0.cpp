class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        if (nums.size()==1) {return {{nums[0]}};}
        vector<vector<int>> ans;
        for (int i=0;i<nums.size();i++){
            vector<int> v={nums[i]};
            vector<int> p=nums;
            p.erase(p.begin()+i);
            vector<vector<int>> j=permute(p);
            for (auto lol:j){
                vector<int> res=v;
                res.insert(res.end(), lol.begin(), lol.end());
                ans.push_back(res);
            }



        }
        return ans;
        
    }
};
