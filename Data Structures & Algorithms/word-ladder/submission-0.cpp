class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string,vector<string>> m;
        wordList.push_back(beginWord);
        int n=wordList.size();
        int l=beginWord.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if (i!=j){
                    int d=0;
                    for(int k=0;k<l;k++ ){
                        if(wordList[i][k]!=wordList[j][k]){
                            d+=1;
                            if(d>1){break;}
                        }
                    }
                    if(d==1){m[wordList[i]].push_back(wordList[j]);m[wordList[j]].push_back(wordList[i]);}
                }
            }
        }
        queue<string> q;
        unordered_map<string,int> vis;
        int ans=1;
        q.push(beginWord);
        vis[beginWord]=1;
        while(q.size()!=0){
            ans+=1;
            int ha=q.size();
            while(ha--){
            string a=q.front();
            q.pop();
            for (auto j:m[a]){
                if(vis.find(j)==vis.end()){
                    if(j==endWord){return ans;}
                    vis[j]=1;
                    q.push(j);
                }
            }}
        }
    return 0;
        
    }
};
