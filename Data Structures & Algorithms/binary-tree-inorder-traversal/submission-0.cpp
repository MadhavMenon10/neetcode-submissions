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
    void inorder(std::vector<int>& trav, TreeNode* node) {
        if (node == nullptr) {
            return;
        }
        inorder(trav, node->left);
        trav.push_back(node->val);
        inorder(trav, node->right);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        std::vector<int> trav;
        inorder(trav, root);
        return trav;
    }
};