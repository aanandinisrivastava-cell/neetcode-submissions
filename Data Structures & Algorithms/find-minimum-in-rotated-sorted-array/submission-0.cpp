class Solution {
public:
    int findMin(vector<int> &nums) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        int ans=nums[0];
        while(l<=r){
            int mid=(l+r)/2;
            if (nums[mid]<nums[r]){
                ans=min(nums[mid],ans);
                r=mid-1;
            }
            else{
                l=mid+1;
                ans=min(nums[mid],ans);
            }
        }
        return ans;
    }
};
