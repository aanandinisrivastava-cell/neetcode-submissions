class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;int  r=*max_element(piles.begin(),piles.end());
        int ans=r;
        while(l<=r){
            int mid=(l+r)/2;
            long long p=0;
            for (int i=0;i<piles.size();i++){
                p+=(piles[i]+mid-1)/mid;


            }
            if(p<=h){
                ans=min(mid,ans);
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
        
    }
};
