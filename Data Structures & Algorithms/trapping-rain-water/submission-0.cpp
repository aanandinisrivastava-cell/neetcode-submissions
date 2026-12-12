class Solution {
public:
    int trap(vector<int>& height) {
        
        int n=height.size();
        int m1=height[0];
        vector<int> vl(n);
        for(int i=0;i<n;i++){
            if (height[i]>m1){m1=height[i];}
            vl[i]=m1;
        }
        vector<int> vr(n);
        int m2=height[n-1];
        for(int i=n-1;i>=0;i--){
            if (height[i]>m2){m2=height[i];}
            vr[i]=m2;

        } 
        int ans=0;
        for (int i=1;i<n-1;i++){
            ans+=max((min(vl[i-1],vr[i+1])-height[i]),0);
        }       
        return ans;
    }
};
