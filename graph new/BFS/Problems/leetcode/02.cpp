/*
https://leetcode.com/problems/find-a-corresponding-node-of-a-binary-tree-in-a-clone-of-that-tree/submissions/
*/

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

#include <queue>

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        // Use a queue to perform BFS
        std::queue<TreeNode*> queueOriginal, queueCloned;
        
        // Start BFS with the root nodes of both trees
        queueOriginal.push(original);
        queueCloned.push(cloned);
        
        while (!queueOriginal.empty()) {
            TreeNode* nodeOriginal = queueOriginal.front();
            TreeNode* nodeCloned = queueCloned.front();
            queueOriginal.pop();
            queueCloned.pop();
            
            // If we find the target node in the original tree, return the corresponding node in the cloned tree
            if (nodeOriginal == target) {
                return nodeCloned;
            }
            
            // Add the left children to the queues
            if (nodeOriginal->left != nullptr) {
                queueOriginal.push(nodeOriginal->left);
                queueCloned.push(nodeCloned->left);
            }
            
            // Add the right children to the queues
            if (nodeOriginal->right != nullptr) {
                queueOriginal.push(nodeOriginal->right);
                queueCloned.push(nodeCloned->right);
            }
        }
        
        // If the target node is not found (though it's guaranteed to be in the tree), return nullptr
        return nullptr;
    }
};
