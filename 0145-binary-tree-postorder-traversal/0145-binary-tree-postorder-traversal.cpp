class Solution {
public:
    // Approach 1: Recursive
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        dfs(root, result);
        return result;
    }

private:
    void dfs(TreeNode* node, vector<int>& result) {
        if (!node) return;
        dfs(node->left, result);   // Left
        dfs(node->right, result);  // Right
        result.push_back(node->val); // Root
    }
};