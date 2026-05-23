/*
https://leetcode.com/problems/kth-largest-sum-in-a-binary-tree/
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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        vector<long long> v;
        if(root == nullptr) return 0;
        
        queue<TreeNode*> q;
        q.push(root);
        
        while(!q.empty()){
            int size = q.size();
            long long count = 0;
            for(int i = 0 ; i < size ; i ++){
                TreeNode* node = q.front();
                q.pop();
                count += node->val;
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            v.push_back(count);
        }
        sort(v.begin() , v.end());
        reverse(v.begin() , v.end());
        
        if(v.size() >= k){
            return v[k-1];
        }else{
            return -1;
        }
    }
};