class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int,vector<int>> q;
        for (auto j:stones){q.push(j);}
        while (q.size()>=2){
            int a=q.top(); q.pop();int b=q.top();q.pop();
            if (a==b){
                continue;
            }
            else{
                q.push(abs(a-b));
            }
        }
        if (q.size()==0){return 0;}
        else{return q.top();}
        
    }
};
