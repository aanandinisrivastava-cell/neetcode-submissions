class Solution {
public:
    int f(int ind,string& s,vector<int>& h){
        
        if (ind==s.size()){return 1;}
        if (h[ind]!=-1){return h[ind];}
        if(s[ind]=='0'){return 0;}
        int hel=f(ind+1,s,h);
        int po=0;
        if ((ind+1)<s.size()){
            if (s[ind]=='1'){po=f(ind+2,s,h);}
            else if(s[ind]=='2' and (s[ind+1]=='0' or s[ind+1]=='1' or s[ind+1]=='2' or s[ind+1]=='3' or s[ind+1]=='4' or s[ind+1]=='5' or s[ind+1]=='6')){po=f(ind+2,s,h);}
        }

        return h[ind]=po+hel;
    }
    int numDecodings(string s) {
        vector<int> h(s.size(),-1);
        int ans=0;
        return f(0,s,h);


        
    }
};
