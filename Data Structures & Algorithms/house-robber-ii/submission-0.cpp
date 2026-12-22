class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if (n==1){return nums[0];}
        vector<int> p1(n-1);
        vector<int> p2(n-1);
        for (int i=0;i<n-1;i++){
            if (i==0){p1[i]=nums[i];}
            else if (i==1){p1[i]=max(nums[1],nums[0]);}
            else{p1[i]=max(p1[i-1],p1[i-2]+nums[i]);}
        }
        for (int i=0;i<n-1;i++){
            if (i==0){p2[i]=nums[i+1];}
            else if(i==1){p2[i]=max(nums[1],nums[2]);}
            else {p2[i]=max(p2[i-1],p2[i-2]+nums[i+1]);}
        }
        return max(p1[n-2],p2[n-2]);
    }
};
