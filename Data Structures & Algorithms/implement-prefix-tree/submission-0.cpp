class node{
    public:
        bool isword=false;
        unordered_map<char,node*> dic;
};
class PrefixTree {
public:
    node* root=new node();
    PrefixTree() {

        
    }
    
    void insert(string word) {
        int n=word.size();
        node* a=root;
        for(int i=0;i<n;i++){
            if (a->dic.find(word[i])==a->dic.end()){
                a->dic[word[i]]=new node();
                a=a->dic[word[i]];
                if(i==(n-1)){a->isword=true;}
               

            }
            else{
                a=a->dic[word[i]];
                if(i==(n-1)){a->isword=true;}
                
            }

        }
        
    }
    
    bool search(string word) {
        int n=word.size();
        node* a=root;
        for(int i=0;i<n;i++){
            if (a->dic.find(word[i])==a->dic.end()){
                return false;
            }
            else {a=a->dic[word[i]];}
        }
        if (a->isword==true){return true;}
        return false;
    }
    
    bool startsWith(string prefix) {
        int n=prefix.size();
        node* a=root;
        for(int i=0;i<n;i++){
            if (a->dic.find(prefix[i])==a->dic.end()){
                return false;
            }
            else {a=a->dic[prefix[i]];}
        }
        return true;
        
    }
};
