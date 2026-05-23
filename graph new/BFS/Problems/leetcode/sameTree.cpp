/*
https://leetcode.com/problems/same-tree/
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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p && !q) return true;
        if(!p || !q) return false;
        
        queue<TreeNode* > q1 , q2;
        q1.push(p);
        q2.push(q);
        
        
        
        while(!q1.empty() || !q2.empty()){
            TreeNode* nodeP = q1.front();
            TreeNode* nodeQ = q2.front();
            
            q1.pop();
            q2.pop();
            
            if(!nodeP && !nodeQ) continue;
            if(!nodeP || !nodeQ) return false;
            if(nodeP->val != nodeQ->val) return false;            
            
            q1.push(nodeP->left);
            q1.push(nodeP->right);
            
            q2.push(nodeQ->left);
            q2.push(nodeQ->right);
        }
        
        //if(q1.empty() && q2.empty()) return true;
        return (q1.empty() && q2.empty());
    }
};