class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        map<vector<int>,int> m;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for (int i=0;i<n;i++){
            int target=-1*nums[i];
            int l=i+1;
            int r=n-1;
            while (l<r){
                if (l==i){
                    l+=1;
                }
                else if(r==i){
                    r-=1;
                }
                else{
                    int sum=nums[l]+nums[r];
                    if (sum==target){
                        m[{nums[i],nums[l],nums[r]}]++;
                        l+=1;
                        r-=1;
                    }
                    else if(sum<target){
                        l+=1;
                    }
                    else{
                        r-=1;
                    }
                }
            }
        }
        for (auto j:m){
            ans.push_back(j.first);
        }
        return ans;


        
    }
};
