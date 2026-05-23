/* 
https://leetcode.com/problems/binary-tree-level-order-traversal-ii/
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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        
        
        vector<vector<int>> v;
        if(!root) return v;
        queue<TreeNode* > q;
        q.push(root);
        int lev = 0;
        while(!q.empty()){
            
            int qsize = q.size();
            vector<int> temp;
            temp.clear();
            for(int i = 0 ; i < qsize ; i ++){
                TreeNode* currentNode = q.front();
                q.pop();
                if(currentNode -> left) q.push(currentNode -> left);
                if(currentNode -> right) q.push(currentNode -> right);
                
                temp.push_back(currentNode->val);
            }
            v.push_back(temp);
            
        }
        reverse(v.begin() , v.end());
        return v;
    }
};