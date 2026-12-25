class Solution {
public:
    bool f(vector<vector<char>>& board, string& word,vector<vector<int>>& vis,int i,int j,string& curr){
        if (curr==word){return true;}
        if(curr.size()>=word.size()){return false;}
        if(curr.size()>0 and curr[curr.size()-1]!=word[curr.size()-1]){return false;}
        if (i<0 or j<0 or i>=board.size() or j>=board[0].size() or vis[i][j]==1){return false;}
        curr+=board[i][j];
        vis[i][j]=1;
        bool a1=f(board,word,vis,i+1,j,curr);
        bool a2=f(board,word,vis,i-1,j,curr);
        bool a3=f(board,word,vis,i,j+1,curr);
        bool a4=f(board,word,vis,i,j-1,curr);
        vis[i][j]=0;
        curr.pop_back();
        if(a1 or a2 or a3 or a4){return true;}
        return false;

    }
    bool exist(vector<vector<char>>& board, string word) {
        string curr="";
        int m=board.size();
        int n=board[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                if(word[0]==board[i][j]){
                bool a=f(board,word,vis,i,j,curr);
                if (a==true){return true;}}
            }
        }
    return false;
        
    }
};
