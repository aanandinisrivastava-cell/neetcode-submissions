class Solution {
public:
    bool isPalindrome(string s) {
        string h="";
        for (auto j:s){
            if (isalnum((unsigned char)j)){
                h+=tolower((unsigned char)j);
            }
            
        }
        string l=h;
        reverse(h.begin(),h.end());
        return h==l;
        
    }
};
