class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDiameter = 0;
        dfs(root, maxDiameter);
        return maxDiameter;
    }

private:
    int dfs(TreeNode* node, int& maxDiameter) {
        if (!node) return 0;

        int leftHeight = dfs(node->left, maxDiameter);
        int rightHeight = dfs(node->right, maxDiameter);

        maxDiameter = std::max(maxDiameter, leftHeight + rightHeight);

        return 1 + std::max(leftHeight, rightHeight);
    }
};