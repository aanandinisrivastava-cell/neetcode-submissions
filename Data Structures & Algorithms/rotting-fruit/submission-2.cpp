class Solution {
public:
    bool isv(int i,int j,int a,int b){
        if(i>=0 and j>=0 and i<a and j<b){
            return true;
        }
        return false;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int a=grid.size();
        vector<vector<int>> v={{1,0},{-1,0},{0,1},{0,-1}};
        int b=grid[0].size();
        for (int i=0;i<a;i++){
            for (int j=0;j<b;j++){
                if (grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int ans=-1;int d=0;int s=0;
        while (q.size()!=0){
            int a5=q.size();
            ans+=1;
            while(a5--){
            
            
            pair<int,int> p=q.front();
            q.pop();
            
            for (auto& j:v){
                int a1=p.first + j[0];
                int b1=p.second + j[1];
                if (isv(a1,b1,a,b) and grid[a1][b1]==1){
                    grid[a1][b1]=2;
                    q.push({a1,b1});
                }
            }
        }

        }
        for (int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                if (grid[i][j]==1){return -1;}
            }
        }
        if(ans==-1){return 0;}
        return ans;

        
    }
};
