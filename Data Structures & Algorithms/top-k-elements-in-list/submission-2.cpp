class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for (int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }
        int n=nums.size();
        vector<vector<int>> v(n);
        for (auto j:m){
            v[j.second-1].push_back(j.first);

        }
        int i=nums.size()-1;
        vector<int> ans;
        while (k>0){
            for (auto j:v[i]){
                ans.push_back(j);
                k-=1;

            }
            i-=1;
        }
        return ans;
        
    }
};
