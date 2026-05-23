/*
https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree/ 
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
    int maxLevelSum(TreeNode* root) {
        if(root == nullptr) return 0;
        
        queue<TreeNode*> q;
        q.push(root);
        vector<int> v;
        while(!q.empty()){
            int size = q.size();
            int count = 0;
            for(int i = 0 ; i < size ; i ++){
                TreeNode* node = q.front();
                q.pop();
                count+= node->val;
                
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            v.push_back(count);
            
        }
        int maxelement = *max_element(v.begin() , v.end());
        auto it = find(v.begin() , v.end() , maxelement);
        int level = (it - v.begin()) + 1;
        return level;
        
    }
};