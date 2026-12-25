class Solution {
public:
    void f(vector<int>& nums,vector<int>& p,vector<vector<int>>& ans,int ind){
        if (ind==nums.size()){ans.push_back(p);return;}
        p.push_back(nums[ind]);
        f(nums,p,ans,ind+1);
        int j=-1;
        for (int i=ind+1;i<nums.size();i++){
            if (nums[ind]!=nums[i]){j=i;break;}
        }
        p.pop_back();
        if(j!=-1){f(nums,p,ans,j);}
        else{ans.push_back(p);}
        
     
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> p;
        vector<vector<int>> ans;
        f(nums,p,ans,0);
        return ans;
        
    }
};
