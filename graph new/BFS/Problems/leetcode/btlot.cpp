/*
https://leetcode.com/problems/binary-tree-level-order-traversal/
*/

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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> v;
        
        if(!root) return v;
        queue<TreeNode*> q;
        q.push(root);
        
        while(!q.empty()){
            vector<int> tempo;
            tempo.clear();
            int qSize = q.size();
            for(int i = 0 ; i < qSize ; i++){
                TreeNode* currentNode = q.front();
                q.pop();
                if(currentNode -> left) q.push(currentNode -> left);
                if(currentNode -> right) q.push(currentNode -> right);
                tempo.push_back(currentNode->val);
            }
            v.push_back(tempo);
        }   
        
        return v;
        
    }
};