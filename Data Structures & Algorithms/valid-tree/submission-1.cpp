class Solution {
public:
    class DisjointSet{
        public:
        vector<int> rank;
        vector<int> parent;
        DisjointSet(int n){
            rank.resize(n+1,0);
            parent.resize(n+1,0);
            for (int i=0;i<=n;i++){parent[i]=i;}
        }
        int upar(int node){
            if (parent[node]==node){return node;}
            return parent[node]=upar(parent[node]);
        }
        bool onion(int u,int v){
            int a=upar(u);
            int b=upar(v);
            if (a==b){return false;}
            if (rank[a]<rank[b]){parent[a]=b;}
            else if (rank[b]<rank[a]){parent[b]=a;}
            else{parent[b]=a;rank[a]+=1;}
            return true;

        }
    };
    bool validTree(int n, vector<vector<int>>& edges) {
        DisjointSet dj(n);
        if (edges.size()!=(n-1)){return false;}
        for (auto& j:edges){
            bool a=dj.onion(j[0],j[1]);
            if (a==false){return false;}
        }
        return true;


    }
};
