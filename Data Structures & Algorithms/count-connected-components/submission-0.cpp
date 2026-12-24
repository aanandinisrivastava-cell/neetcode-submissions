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
    int countComponents(int n, vector<vector<int>>& edges) {
        DisjointSet dj1(n);
        for (auto j:edges){
            dj1.unin(j[0],j[1]);
        }
        unordered_map<int,int> m;
        for (int i=0;i<n;i++){
            m[dj1.UPar(i)]++;
        }
        return m.size();

    }
};
