class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int> m;
        for (auto j:nums){
            if (m.find(j)!=m.end()){return j;}
            else{m[j]++;}
        }
        return -1;
        
    }
};
