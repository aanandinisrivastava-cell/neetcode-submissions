class Solution {
public:
    bool isv(int i,int j,int m,int n){
        if(i<0 or j<0 or i>=m or j>=n){return false;}
        return true;
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {

        queue<pair<int,int>> q;
        int m=grid.size();
        int n=grid[0].size();
        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                if (grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        vector<vector<int>> v={{-1,0},{1,0},{0,1},{0,-1}};
        int d=0;
        while (q.size()!=0){
            int a=q.size();
            d+=1;
            while(a--){
                pair<int,int> p=q.front();
                q.pop();
                for(auto j:v){
                    int c=p.first+j[0];
                    int d1=p.second+j[1];
                    if (isv(c,d1,m,n) and grid[c][d1]==2147483647){
                        grid[c][d1]=d;
                        q.push({c,d1});
                    }
                }
            }
        }

        
    }
};
