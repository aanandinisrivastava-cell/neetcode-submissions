class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        while(i<n){
            if (nums[i]==0 and i!=(n-1)){return false;}
            if(i==(n-1)){return true;}
            int a=nums[i];
            int mx=min(i+a,n-1);
            for (int j=i+1;j<=mx;j++){
                if((j+nums[j])>=mx){i=j;break;}
            }
            
        }
        return true;
        
        
    }
};
