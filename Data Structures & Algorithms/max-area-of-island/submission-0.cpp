class Solution {
public:
    bool isv(int a,int b,int m,int n){
        if (a>=0 and a<m and b>=0 and b<n){
            return true;
        }
        return false;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans=0;
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                int d=0;
                if (vis[i][j]==0 and grid[i][j]==1){
                    d+=1;
                    queue<pair<int,int>> q;
                    q.push({i,j});
                    vis[i][j]=1;
                    while(q.size()!=0){
                        pair<int,int> p=q.front();
                        q.pop();
                        int a=p.first; int b=p.second;
                        vector<pair<int,int>> vo{{1,0},{-1,0},{0,1},{0,-1}};
                        for (auto j:vo){
                            int a1=a+j.first;int b1=b+j.second;
                            if (isv(a1,b1,m,n) and grid[a1][b1]==1 and vis[a1][b1]==0){
                                d+=1;
                                q.push({a1,b1});
                                vis[a1][b1]=1;
                            }
                        }
                    }
                    
                }
                ans=max(d,ans);
            }
        }
        return ans;
        
    }
};
