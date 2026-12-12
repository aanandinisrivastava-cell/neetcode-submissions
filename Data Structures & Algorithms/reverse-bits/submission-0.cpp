class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        int ans=0;
        for (int i=0;i<32;i++){
            int k=31-i;
            ans+=(1LL<<k)*(n&1);
            n=n>>1;

        }
        return ans;
        
    }
};
