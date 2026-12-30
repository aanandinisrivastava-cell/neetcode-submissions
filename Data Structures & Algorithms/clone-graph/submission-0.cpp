/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* f(Node* node, vector<Node*>& vis){
        if(node==nullptr){return nullptr;}
        if (vis[node->val-1]!=nullptr){return vis[node->val-1];}
        Node* ans=new Node(node->val);
        vis[node->val-1]=ans;
        vector<Node*> v;
        for (auto j:node->neighbors){
            
            v.push_back(f(j,vis));
            
        }
        ans->neighbors=v;
        return vis[node->val-1]=ans;
    }
    Node* cloneGraph(Node* node) {
        int n=node->neighbors.size();
        vector<Node*> vis(101,nullptr);
        return f(node,vis);
        
    }
};
