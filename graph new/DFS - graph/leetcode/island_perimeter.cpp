/*
https://leetcode.com/problems/island-perimeter/submissions/
*/
class Solution {
public:
    // Depth-first search function to traverse and mark the grid
    void dfs(int i, int j, vector<vector<int>>& grid) {
        // Base cases to stop the recursion
        if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] != 1) return;

        // Mark the current cell as visited by changing it to 2
        grid[i][j] = 2;

        // Recursively visit the neighboring cells (up, down, right, left)
        dfs(i-1, j, grid);
        dfs(i+1, j, grid);
        dfs(i, j-1, grid);
        dfs(i, j+1, grid);
    }
    
    int islandPerimeter(vector<vector<int>>& grid) {
        int perimeter = 0;
        int n = grid.size();
        int m = grid[0].size();
        int sr = -1, sc = -1;

        // Find the first land cell (1) to start DFS
        for (int i = 0; i < n && sr == -1; ++i) {
            for (int j = 0; j < m && sc == -1; ++j) {
                if (grid[i][j] == 1) {
                    sr = i;
                    sc = j;
                }
            }
        }

        // If no land cell found, return perimeter 0
        if (sr == -1 || sc == -1) return 0;

        // Perform DFS to mark connected land cells and calculate perimeter
        dfs(sr, sc, grid);
        
        // Calculate the perimeter
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 2) {
                    // Check all four possible directions and count the sides contributing to the perimeter
                    if (i == 0 || grid[i-1][j] == 0) perimeter++; // Up
                    if (i == n - 1 || grid[i+1][j] == 0) perimeter++; // Down
                    if (j == 0 || grid[i][j-1] == 0) perimeter++; // Left
                    if (j == m - 1 || grid[i][j+1] == 0) perimeter++; // Right
                }
            }
        }
        
        return perimeter;
    }
};