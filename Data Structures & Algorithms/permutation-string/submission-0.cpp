class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l=1;
        int r=s1.size();
        map<char,int> m;
        for(auto j:s1){
            m[j]++;
        }
        if (s2.size()<s1.size()){
            return false;
        }
        map<char,int> m2;
        for (int i=0;i<s1.size();i++){
            m2[s2[i]]++;
        }
        if (m==m2){
            return true;
        }
        while(l<s2.size() and r<s2.size()){
            if (m2[s2[l-1]]>1){m2[s2[l-1]]--;}
            else{m2.erase(s2[l-1]);}
            m2[s2[r]]++;
            if(m2==m){
                return true;
            }
            l+=1;
            r+=1;

        }
        return false;



    }
};
