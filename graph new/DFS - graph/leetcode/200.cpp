/*
https://leetcode.com/problems/number-of-islands/
*/
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        int count = 0;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j  < m ; j ++){
                if(grid[i][j] == '1'){
                    DFS(i,j,grid,n,m);
                    count ++;
                }
            }
        }
        return count;
    }
    
    bool isValid(int i , int j ,  vector<vector<char>>& grid ,int n, int m ){
        if(i>=0 && i<n && j>=0 && j<m && grid[i][j] == '1') return true;
        return false;
    }
    
    void DFS(int i , int j , vector<vector<char>>& grid , int n , int m){
        grid[i][j] = '0';
        
        if(isValid(i+1 , j , grid , n , m))  DFS(i+1 , j , grid , n,m);
        if(isValid(i-1 , j , grid , n , m))  DFS(i-1 , j , grid , n,m);
        if(isValid(i , j+1 , grid , n , m))  DFS(i , j+1 , grid , n,m);
        if(isValid(i , j-1 , grid , n , m))  DFS(i , j-1 , grid , n,m);
       
        
    }
};