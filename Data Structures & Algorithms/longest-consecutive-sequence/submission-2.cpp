class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> m;
        for (int i:nums){
            m[i]++;
        }
        if (nums.size()==0){
            return 0;
        }
        int ans=1;
        for (auto j:m){
            int k=j.first;
            if (m.find(k-1)==m.end()){
                int p=1;
                while (true){
                    if (m.find(k+1)!=m.end()){
                        p+=1;
                        k+=1;
                    }
                    else{
                        break;
                    }
                    ans=max(p,ans);
                }
            }
        }
        return ans;
        
        
    }
};
