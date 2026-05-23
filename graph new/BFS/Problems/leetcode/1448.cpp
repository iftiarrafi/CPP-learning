/*
https://leetcode.com/problems/count-good-nodes-in-binary-tree/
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
    int goodNodes(TreeNode* root) {
        if(root == nullptr) return 0;
        
        queue<pair<TreeNode* , int>> q;
        q.push({root , root->val});
        
        int ans = 0;
        
        while(!q.empty()){
            TreeNode* node = q.front().first;
            int maxValue = q.front().second;
            
            q.pop();
            
            if(node->val >= maxValue){
                maxValue = node->val;
                ans++;
            }
            
            if(node->left){
                q.push({node->left , maxValue});
            }
            if(node->right){
                q.push({node->right , maxValue});
            }
        }
        
        return ans;
    }
};