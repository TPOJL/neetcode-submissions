class Solution {
    unordered_map<int, int> in_pos;
    int pre_idx = 0;

    TreeNode* dfs(vector<int>& preorder, int l, int r) {
        if(l > r) return nullptr;

        int val = preorder[pre_idx++];
        TreeNode* root = new TreeNode(val);

        int pos = in_pos[val];

        root->left = dfs(preorder, l, pos - 1);
        root->right = dfs(preorder, pos+1, r);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); i++) in_pos[inorder[i]] = i;

        return dfs(preorder, 0, inorder.size() - 1);
    }
};