class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int> m;
        int n=nums.size();
        for (int i=0;i<n;i++){
            m[nums[i]]++;
        }
        if (m.size()!=n){
            return true;
        }
        return false;
        
    }
};