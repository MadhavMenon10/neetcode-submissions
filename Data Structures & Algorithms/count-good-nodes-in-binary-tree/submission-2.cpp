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
    void recurse(TreeNode* root, int& num_good, int& max_seen) {
        if (root == nullptr) {
            return;
        }
        if (root->left) {
            if (root->left->val >= max_seen) {
                ++num_good;
                int new_max = std::max(max_seen, root->left->val);
            } 
        }
        recurse(root->left, num_good, new_max);
        if (root->right) {
            if (root->right->val >= max_seen) {
                ++num_good;
                max_seen = std::max(max_seen, root->right->val);
            }
        }
        recurse(root->right, num_good, max_seen);
    }

    int goodNodes(TreeNode* root) {
        int num_good = 1;
        int max_seen = root->val;
        recurse(root, num_good, max_seen);
        return num_good;
    }
};
