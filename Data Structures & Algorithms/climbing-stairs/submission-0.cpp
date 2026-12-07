class Solution {
public:
    int f(unordered_map<int,int>& m, int n){
        if (m.find(n)!=m.end()){return m[n];}
        m[n]=f(m,n-1)+f(m,n-2);
        return m[n];

    }
    int climbStairs(int n) {
        unordered_map<int,int> m;
        m[1]=1;
        m[2]=2;
        return f(m,n);
        
    }
};
