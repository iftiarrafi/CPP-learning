/*https://leetcode.com/problems/number-of-enclaves/*/

class Solution {
public:
    
    
    int numEnclaves(vector<vector<int>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n , vector<int> (m,0));
        
        
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(( i == 0 || i == n-1 || j == 0 || j == m - 1) && grid[i][j] == 1 && !vis[i][j] ){
                    DFS(grid , vis , i , j);
                }
            }
        }
        
        
        
        int ans = 0;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 1 && !vis[i][j]) ans++;
            }
        }
        return ans;
        
    }
    void DFS(vector<vector<int>>& grid ,vector<vector<int>> &vis , int i , int j){
        
        if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() || grid[i][j] == 0 || vis[i][j]) {
            return;
        }
        
        vis[i][j] = 1;
        DFS(grid , vis , i + 1 , j);
        DFS(grid , vis , i - 1, j);
        DFS(grid , vis , i , j + 1);
        DFS(grid , vis , i , j - 1);
       
    }
};
