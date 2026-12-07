class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
        int r=0;
        unordered_map<char,int> m;
        int n=s.size();
        int ans=0;
        if (n==0){
            return 0;
        }
        m[s[0]]++;
        while(l<n and r<n){
            char curr_max ; 
            int h=-1; 
            for (auto j:m){
                if (h==-1){
                    curr_max=j.first;
                    h=j.second;
                }
                else {
                    if(j.second>h){
                        h=j.second;
                        curr_max=j.first;
                    }
                }}
                int tot=r-l+1;
                if ((tot-h)<=k){
                    ans=max(ans,tot);
                    r+=1;
                    if(r<n){m[s[r]]++;}
                }
                else{
                    if (m[s[l]]==1){m.erase(s[l]);}
                    else{m[s[l]]--;}
                    l+=1;

                }

            



            


        }
        return ans;
        
    }
};
