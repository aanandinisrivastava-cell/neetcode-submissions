class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> m1;
        map<char,int> m2;
        for (char j:s){
            m1[j]++;
        }
        for (char j:t){
            m2[j]++;
        }
        if (m1==m2){return true;}
        return false;
        
    }
};
