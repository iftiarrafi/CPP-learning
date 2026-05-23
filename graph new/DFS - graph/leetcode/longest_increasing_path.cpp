/*
https://leetcode.com/problems/longest-increasing-path-in-a-matrix/
*/
class Solution {
public:
    int result[200][200] {};
    int n , m , maxPath;
    
    int dfs(int i , int j , vector<vector<int>>& matrix , int prev)
    {
        if(i < 0 || j < 0 || i >= n || j >= m || matrix[i][j] <= prev  ) return 0;
        if(result[i][j]) return result[i][j];
        return result[i][j] = 1 + max({
            dfs(i-1,j,matrix,matrix[i][j]),
            dfs(i+1,j,matrix,matrix[i][j]),
            dfs(i,j-1,matrix,matrix[i][j]),
            dfs(i,j+1,matrix,matrix[i][j]),
        });
       
        
    }
    
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        n = matrix.size();
        m = matrix[0].size();
        maxPath = 0;
        for(int i = 0 ; i < n ; i ++){
            for(int j = 0 ; j < m ; j ++){
                maxPath = max(maxPath , dfs(i,j,matrix , -1));
            }
        }
        return maxPath;
    }
};