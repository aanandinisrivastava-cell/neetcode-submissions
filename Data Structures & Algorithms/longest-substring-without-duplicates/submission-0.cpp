class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size()==0){
            return 0;
        }
        int l=0;
        int r=0;
        int ans=0;
        map<char,int> m;
        m[s[0]]=0;
        while (r<s.size()){
            ans=max(ans,(r-l+1));
            r+=1;
            if (m.find(s[r])==m.end()){
                m[s[r]]=r;
                continue;
            }
            else{
                int ind=m[s[r]];
                int old_l=l;
                l=ind+1;
                for (int i=old_l;i<l;i++){
                    m.erase(s[i]);
                }
                m[s[r]]=r;


            }


        }
        return ans;
        
    }
};
