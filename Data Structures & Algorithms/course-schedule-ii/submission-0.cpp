
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ans;
        vector<int> indeg(numCourses,0);
        vector<vector<int>> outs(numCourses);
        for (auto j:prerequisites){
            indeg[j[0]]+=1;
            outs[j[1]].push_back(j[0]);

        }
        queue<int> q;
        for (int i=0;i<numCourses;i++){
            if (indeg[i]==0){q.push(i);ans.push_back(i);}

        }
        while (q.size()!=0){
            int a=q.front();q.pop();
            for (auto j:outs[a]){
                indeg[j]-=1;
                if (indeg[j]==0){q.push(j);ans.push_back(j);}
            }
        }
        for (auto j:indeg){if (j!=0){return {};}}
        return ans;

        
    }
};