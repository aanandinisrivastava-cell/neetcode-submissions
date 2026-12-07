
class Solution {
public:
    string minWindow(string s, string t) {
        int ans=INT_MAX;
        int l=0;
        int r=0;
        int n=s.size();
        int a=-1;
        int b=-1;
        map<char,int> m;
        for(auto j:t){
            m[j]++;
        }
        map<char,int> m1;
        if (m.find(s[0])!=m.end()){
            m1[s[0]]++;
        }
        while (l<n and r<n){
            if (m1.size()==0){
                l=r+1;
                r=l;
                if(r < n && m.find(s[r])!=m.end()){
                    m1[s[r]]++;
                }
            }
            else{
                if (m.find(s[l])==m.end()){l+=1;}
                else{
                    char c=s[l];
                    if(m1.size()!=m.size()){
                        r+=1;
                        if(r==n){break;}
                        if(m.find(s[r])!=m.end()){m1[s[r]]++;}
                    }
                    else{
                        int p=0;
                        for(auto j:m1){
                            if(j.second<m[j.first]){
                                p=-1;
                                break;
                            }
                        }
                        if(p==-1){
                            r+=1;
                            if(r < n && m.find(s[r])!=m.end()){
                                m1[s[r]]++;
                            }
                            continue;
                        }
                        
                        char meow=s[l];
                        while (true){
                            if (m1.find(s[l])!=m1.end() and m1[s[l]]>m[s[l]]){
                                m1[s[l]]-=1;
                                l+=1;
                                if (l==n){break;}
                            }
                            else if(m1.find(s[l])!=m1.end()){
                                break;
                            }
                            else{
                                l+=1;
                                if(l==n){break;}
                            }
                        }
                        if((r-l+1)<ans){
                            ans=r-l+1;
                            a=l;
                            b=r;
                            
                        }
                        m1[s[l]]--;
                        l++;
                    }
                }
            }
        }
        if(a==-1 and b==-1){return "";}
        else{return s.substr(a,(b-a+1));}
    }
};
