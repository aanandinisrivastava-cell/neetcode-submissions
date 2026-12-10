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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> ans;
        if (root==nullptr){return ans;}
        q.push(root);
        while (q.size()!=0){
            int n=q.size();
            vector<int> h;
            for (int i=0;i<n;i++){
                TreeNode* meow=q.front();
                if(meow->left!=nullptr){
                    q.push(meow->left);
                }
                if(meow->right!=nullptr){
                    q.push(meow->right);
                }
                h.push_back(meow->val);
                q.pop();
            }
            ans.push_back(h);
        }
        return ans;
        
    }

    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> h=levelOrder(root);
        vector<int> ans;
        for (auto j:h){
            ans.push_back(j[j.size()-1]);
        }
        return ans;

    }
};
