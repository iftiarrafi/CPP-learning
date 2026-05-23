/*
https://leetcode.com/problems/cousins-in-binary-tree-ii/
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
    TreeNode* replaceValueInTree(TreeNode* root) {
        //if(root == nullptr) return;
        queue<pair<TreeNode* , TreeNode*>> q;
        q.push({root , nullptr});
        unordered_map<TreeNode* , int> parent_sum;
        vector<pair<TreeNode* , TreeNode*>> layer;
        
        while(!q.empty()){
            int size = q.size();
            int c = 0 ;
            for(int i = 0 ; i < size ; i ++){
                auto [node , parent] = q.front();
                q.pop();
                layer.push_back({node , parent});
                c+=node->val;
                if(parent) parent_sum[parent] += node->val;
                if(!parent) parent_sum[parent] = node->val;
                if(node->left) {
                   
                    q.push({node->left , node});
                }
                 if(node->right) {
            
                    q.push({node->right , node});
                }
                
            }
            for(auto &[node , parent] : layer){
                node->val = c - parent_sum[parent];
            }
            layer.clear();
            
            
        }
        
        return root;
    }
};