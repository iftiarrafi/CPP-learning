/*
https://leetcode.com/problems/binary-tree-right-side-view/
*/
/* solved by me :D */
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

 /*
 prottek level queue te dhukaisi and queue er last element tai array te dhukaisi : D
 */
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        
        vector<int> v;
        if(root == nullptr) return v;
        queue<TreeNode*> q;
        q.push(root);
       
        while(!q.empty()){
            int size = q.size();
            TreeNode* topNode = q.back();
            v.push_back(topNode->val);
            for(int i = 0 ; i < size ; i ++) {
                
                TreeNode* node = q.front();
                q.pop();
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
           
           
        }
        return v;
        
        
    }
};