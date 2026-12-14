class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();
        priority_queue<pair<double,int>,vector<pair<double,int>>> q;
        for (int i=0;i<n;i++){
            double dis=pow(((pow(points[i][0],2)) + pow(points[i][1],2)),0.5);
            if (q.size()<k){q.push({dis,i});}
            else if (q.top().first>dis){q.pop();q.push({dis,i});}         
        }
        vector<vector<int>> ans;
        for(int i=0;i<k;i++){
            ans.push_back(points[q.top().second]);
            q.pop();

        }
        return ans;

        
    }
};
