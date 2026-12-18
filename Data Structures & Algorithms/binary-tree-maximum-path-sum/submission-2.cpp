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
/*
{root, root+left, root+right, root+left+right}
*/
class Solution {
    int maxSum;
    int helper(TreeNode* root){
        if(not root)
            return 0;
        
        int val = root->val;
        int leftMax = helper(root->left);
        int rightMax = helper(root->right);

        maxSum = max({maxSum, val, leftMax+val, rightMax+val, leftMax + rightMax +val});
        return max({val, leftMax + val, rightMax+val});
    }
public:
    int maxPathSum(TreeNode* root) {
        maxSum = INT_MIN;
        helper(root);
    
        return maxSum;
    }   
};
