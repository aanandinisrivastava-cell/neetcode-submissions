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
    void ino(TreeNode* root,vector<int>& meow){
        if(root==nullptr){return;}
        ino(root->left,meow);
        meow.push_back(root->val);
        ino(root->right,meow);

    }   

    bool isValidBST(TreeNode* root) {
        vector<int> meow;
        ino(root,meow);
        vector<int> s=meow;
        sort(s.begin(),s.end());
        map<int,int> m;
        for (auto j:meow){
            m[j]++;
        }
        if(s==meow and m.size()==meow.size()){return true;}
        return false;
        
    }
};
