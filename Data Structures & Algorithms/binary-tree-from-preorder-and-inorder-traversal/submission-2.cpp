class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> inPos;
        for (int i = 0; i < (int)inorder.size(); i++) {
            inPos[inorder[i]] = i;
        }
        return helper(preorder, 0, (int)preorder.size() - 1,
                      inorder, 0, (int)inorder.size() - 1, inPos);
    }

private:
    TreeNode* helper(vector<int>& preorder, int pStart, int pEnd,
                     vector<int>& inorder, int iStart, int iEnd,
                     unordered_map<int, int>& inPos) {
        if (pStart > pEnd || iStart > iEnd) {
            return nullptr;
        }

        int rootVal = preorder[pStart];
        TreeNode* ans = new TreeNode(rootVal);

        int mid = inPos[rootVal];          
        int leftSize = mid - iStart;      

    
        ans->left = helper(preorder, pStart + 1, pStart + leftSize,
                           inorder, iStart, mid - 1, inPos);

        ans->right = helper(preorder, pStart + leftSize + 1, pEnd,
                            inorder, mid + 1, iEnd, inPos);

        return ans;
    }
};
