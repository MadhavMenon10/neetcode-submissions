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
    int goodNodes(TreeNode* root) {
        // Do BFS (for each level keep the max seen so far);
        if (root == nullptr) {
            return 0;
        }
        int num_good = 1;
        int max_seen = root->val;
        std::queue<TreeNode*> bfs_queue;
        bfs_queue.push(root);
        while (!bfs_queue.empty()) {
            TreeNode* curr = bfs_queue.front();
            bfs_queue.pop();
            if (curr->left) {
                bfs_queue.push(curr->left);
                if (curr->left->val >= max_seen) {
                    ++num_good;
                }
            }
            if (curr->right) {
                bfs_queue.push(curr->right);
                if (curr->right->val >= max_seen) {
                    ++num_good;
                }
            }
            if (curr->left) {
                max_seen = std::max(max_seen, curr->left->val);
            }
            if (curr->right) {
                max_seen = std::max(max_seen, curr->right->val);
            }
        }
        return num_good;

    }
};
