/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    void df(TreeNode* root, vector<int>& ans,int p){
        if (root==nullptr){return;}
        if (p<=root->val){ans[0]+=1;}
        if(root->val>p){p=root->val;}
        df(root->left,ans,p);
        df(root->right,ans,p);


    }
    int goodNodes(TreeNode* root) {
        if (root==nullptr){return 0;}
        vector<int> ans={0};
        df(root,ans,root->val);
        return ans[0];

        


        
    }
};
