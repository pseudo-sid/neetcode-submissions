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
    bool isLeaf(TreeNode* node){        
        return not(node->left or node->right);
    }
public:
    TreeNode* dfs(TreeNode* node, int val){
        if(not node)
            return nullptr;
        
        node->left = dfs(node->left, val);
        node->right = dfs(node->right, val);

        if(isLeaf(node) and node->val == val)
            return nullptr;
        
        return node;
    }

    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        return dfs(root, target);
    }
};