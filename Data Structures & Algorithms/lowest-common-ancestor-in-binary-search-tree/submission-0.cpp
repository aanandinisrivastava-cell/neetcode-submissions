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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans=root;
        TreeNode* a=root;
        TreeNode* b=root;
        while (a->val!=p->val and b->val!=q->val){
            if (a->val==b->val){ans=a;}
            if (p->val<a->val){
                a=a->left;
            }
            else{a=a->right;}
            if(q->val<b->val){
                b=b->left;
            }
            else{b=b->right;}
        }
        if (a->val==b->val){ans=a;}
        return ans;

        
    }
};
