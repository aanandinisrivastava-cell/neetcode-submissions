class DisjointSet{
    public:
        vector<int> rank;
        vector<int> parent;
        DisjointSet(int n){
            rank.resize(n+1,0);
            parent.resize(n+1);
            for (int i=0;i<=n;i++){
                parent[i]=i;
            }
        }
        int UPar(int node){
            if (node==parent[node]){return node;}
            return parent[node]=UPar(parent[node]);
        }
        bool unin(int u,int v){
            int a=UPar(u);
            int b=UPar(v);
            if (a==b){return false;}
            if (rank[a]<rank[b]){parent[a]=b;}
            else if (rank[a]>rank[b]){parent[b]=a;}
            else{parent[b]=a;rank[a]+=1;}
            return true;
        }
};


class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        DisjointSet d(n);
        vector<int> ans;
        for (auto& j:edges){
            bool s=d.unin(j[0],j[1]);
            if (s==false){ans=j;}
        }
        return ans;
    }
};
