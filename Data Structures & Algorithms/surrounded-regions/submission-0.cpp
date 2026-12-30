class Solution {
public:
    void solve(vector<vector<char>>& board) {
        vector<pair<int,int>> v;
        int m=board.size();
        int n=board[0].size();
        queue<pair<int,int>> q;
        vector<vector<int>> dir={{-1,0},{1,0},{0,1},{0,-1}};
        vector<vector<int>> vis(m,vector<int>(n,0));
        for (int i=0;i<m;i++){
            if (board[i][0]=='O'){
                q.push({i,0});
                v.push_back({i,0});
                vis[i][0]=1;
            }
        }
        if(n!=1){
            for (int i=0;i<m;i++){
                if (board[i][n-1]=='O'){
                    q.push({i,n-1});
                    v.push_back({i,n-1});
                    vis[i][n-1]=1;
                }
        }}
        for(int j=1;j<=n-2;j++){
            if (board[0][j]=='O'){
            q.push({0,j});
            v.push_back({0,j});
            vis[0][j]=1;}
            
        }
        if(m!=1){
            for(int j=1;j<=n-2;j++){
                if (board[m-1][j]=='O'){
                q.push({m-1,j});
                v.push_back({m-1,j});
                vis[m-1][j]=1;}                
            }
        }

        while(q.size()){
            pair<int,int> p=q.front();
            q.pop();
            for (auto j:dir){
                int a1=j[0]+p.first;
                int b1=j[1]+p.second;
                if(a1>=0 and b1>=0 and a1<m and b1<n and vis[a1][b1]==0 and board[a1][b1]=='O'){
                    q.push({a1,b1});
                    v.push_back({a1,b1});
                    vis[a1][b1]=1;
                }
            }

        }
        for (int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                board[i][j]='X';
            }
        }
        for(auto j:v){
            board[j.first][j.second]='O';
        }
        

        
    }
};
