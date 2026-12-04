class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int cnt=count(nums.begin(),nums.end(),0);
        if (cnt>=2){
            return vector<int>(nums.size(), 0);
        }
        else if (cnt==1){
            int p=1;
            for (int j:nums){
                if (j!=0){
                    p=p*j;
                }
            }
            vector<int> ans(nums.size(),0);
            int d=find(nums.begin(), nums.end(), 0) - nums.begin();
            ans[d]=p;
            return ans;
        }
        else{
            int p=1;
            for (int j:nums){
                p=p*j;
            }
            vector<int> ans(nums.size(),p);
            for(int i=0;i<nums.size();i++){
                ans[i]=ans[i]/nums[i];
            }
            return ans;

        }
    }
};
