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
    vector<int> rightSideView(TreeNode* root) {
        if(not root)
            return {};
        queue<TreeNode*> q;
        q.push(root);
        vector<int> rightView;

        while(not q.empty()){
            int sz = q.size();
            int rightInLevel;
            while(sz--){
                TreeNode* curr = q.front();
                q.pop();
                if(curr->left)
                    q.push(curr->left);
                if(curr->right)
                    q.push(curr->right);
                rightInLevel = curr->val;
            }

            rightView.push_back(rightInLevel);
        }

        return rightView;
    }
};
