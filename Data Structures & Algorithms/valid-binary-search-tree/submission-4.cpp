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
    bool check(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }
        bool is_valid = true;
        if (root->left) {
            if (root->left->val >= root->val) {
                is_valid = false;
            }
        }
       if (root->right) {
        if (root->right->val <= root->val) {
            is_valid = false;
        }
       }
        return is_valid && check(root->left) && check(root->right);
    }
    bool isValidBST(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }
        bool is_valid = true;
        if (root->left) {
            if (root->left->val >= root->val) {
                is_valid = false;
            }
        }
        if (root->right) {
            if (root->right->val <= root->val) {
                is_valid = false;
            }
        }
        return is_valid && isValidBST(root->left) && isValidBST(root->right);
    }
};
