/*https://leetcode.com/problems/leaf-similar-trees/submissions/*/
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
        DFS(root1 , s1);
        DFS(root2 , s2);
        return s1==s2;
    }
    void DFS(TreeNode* currentNode , string& s){
            if(currentNode == nullptr) return;
        
            if(currentNode -> left == nullptr && currentNode -> right == nullptr){
                s+=to_string(currentNode->val) + "_";
                return;
            }
            DFS(currentNode->left , s);
            DFS(currentNode->right , s);
    }
    
};