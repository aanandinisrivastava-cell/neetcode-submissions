class Solution {
public:
    string longestPalindrome(string s) {
        int ans=0;
        int n=s.size();
        string a="";
        for (int i=0;i<n;i++){
            int c=0;
            int l=i;int r=i;
            while (r<n and l>=0 and s[l]==s[r]){
                c=(r-l+1);
                r+=1;
                l-=1;
            }
            if (c>ans){
                ans=c;
                a=s.substr(l+1,ans);
            }
            c=0;
            l=i;
            r=i+1;
            while (r<n and l>=0 and s[l]==s[r]) {
                c = (r-l+1);
                r+=1;
                l-=1;
            }
            if (c>ans) {
                ans=c;
                a=s.substr(l+1,ans);
        }}
        return a;
        
    }
};
