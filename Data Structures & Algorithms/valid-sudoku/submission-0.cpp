class Solution {
public:
    bool meow(vector<vector<char>>& board,int a, int b){
        map<char,int> m;
        for(int i=0;i<3;i++){
            for (int j=0;j<3;j++){
                char v=board[a+i][b+j];
                if (board[a+i][b+j]=='1' or v=='2' or v=='3' or v=='4' or v=='5' or v=='6' or v=='7' or v=='8' or v=='9'){
                    if (m.find(v)!=m.end()){return false;}
                    else{m[v]++;}
                }
                else if(v=='.'){continue;}
                else{return false;}
            }

        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for (auto j:board){
            map<char,int> m;
            for (auto i:j){
                if (i=='1' or i=='2' or i=='3' or i=='4' or i=='5' or i=='6' or i=='7' or i=='8' or i=='9'){
                    if (m.find(i)!=m.end()){return false;}
                    else {m[i]++;}
                }
                else if(i=='.'){continue;}
                else{return false;}
            }
        }
        for (int i=0;i<9;i++){
            map<char,int> m;
            for (int j=0;j<9;j++){
                if (board[j][i]=='1' or board[j][i]=='2' or board[j][i]=='3' or board[j][i]=='4' or board[j][i]=='5' or board[j][i]=='6' or board[j][i]=='7' or board[j][i]=='8' or board[j][i]=='9'){
                    if (m.find(board[j][i])!=m.end()){return false;}
                    else {m[board[j][i]]++;}
                }
                else if(board[j][i]=='.'){continue;}
                else{return false;}

            }
        }
        bool a=meow(board,0,0);bool b=meow(board,3,0);bool c=meow(board,6,0);
        bool d=meow(board,0,3);bool e=meow(board,3,3); bool f=meow(board,6,3);
        bool a1=meow(board,0,6);bool b1=meow(board,3,6);bool c1=meow(board,6,6);
        bool answ=a&b&c&d&e&f&a1&b1&c1;
        return answ;
        
        
    }
};
