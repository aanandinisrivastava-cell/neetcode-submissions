class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dis(n,INT_MAX);
        dis[k-1]=0;
        vector<vector<pair<int,int>>> nodes(n);
        for(auto j:times){
            nodes[j[0]-1].push_back({j[1],j[2]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        pq.push({0,k});
        while(pq.size()!=0){
            pair<int,int> p=pq.top();
            pq.pop();
            for (auto j:nodes[p.second-1]){
                int node=j.first;
                int dist=j.second;
                if((p.first+dist)<dis[node-1]){
                    dis[node-1]=p.first+dist;
                    pq.push({dis[node-1],node});
                }
                
            }

        }
        int a=*max_element(dis.begin(),dis.end());
        if(a==INT_MAX){return -1;}
        return a;

        
    }
};
