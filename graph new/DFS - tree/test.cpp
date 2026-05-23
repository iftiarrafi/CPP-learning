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
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        string s1 = "";
        string s2 = "";
        BFS(root1 , s1);
        BFS(root2 , s2);
        return s1 == s2;
        
    }
    void BFS(TreeNode* root , string &s){
        
        if(root==nullptr) return;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            for(int i = 0 ; i < size ; i ++){
                TreeNode* node = q.front();
                q.pop();
                if(node->left == nullptr && node->right == nullptr){
                    s+=to_string(node->val) + "_";
                }
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
        }
    }
};