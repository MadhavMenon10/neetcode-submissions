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
    void preorder(TreeNode* node, std::vector<int>& trav) {
        if (node == nullptr) {
            return;
        }
        trav.push_back(node->val);
        preorder(node->left, trav);
        preorder(node->right, trav);
    }
    vector<int> preorderTraversal(TreeNode* root) {
        std::vector<int> trav;
        preorder(root, trav);
        return trav;
    }
};