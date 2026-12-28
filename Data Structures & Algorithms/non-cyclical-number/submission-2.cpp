class Solution {
public:
    bool isHappy(int n) {
        while(n>=10){
            int ans=0;
            int j=n;
            while(j!=0){
                ans+=(j%10)*(j%10);
                j=j/10;
            }
            n=ans;
        }
        return (n==1 or n==7);
        
    }
};
