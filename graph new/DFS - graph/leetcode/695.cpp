/*
https://leetcode.com/problems/max-area-of-island/
*/
/*nijei korsi lol*/
class Solution {
public:
    bool isValid(int i , int j , vector<vector<int>>& grid,vector<vector<bool>>& visited){
        if((i>=0 && i <= grid.size()-1 && j >=0 && j <= grid[0].size()-1) &&  !visited[i][j] && grid[i][j] == 1){
            return true;
        }else{
            return false;
        }
    }
    int DFS(int i ,int j , vector<vector<int>>& grid,vector<vector<bool>>& visited ,int& total){
        
        total++;
        visited[i][j] = true;
        if(isValid(i+1,j,grid,visited)) DFS(i+1 , j , grid , visited,total);
        if(isValid(i-1,j,grid,visited)) DFS(i-1 , j , grid , visited,total);
        if(isValid(i,j+1,grid,visited)) DFS(i , j+1 , grid , visited,total);
        if(isValid(i,j-1,grid,visited)) DFS(i , j-1 , grid , visited,total);
        return total;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<int> areas;
        areas.push_back(0);
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n , vector<bool> (m ,false));
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 1 && !visited[i][j]){
                    int total = 0 ;
                    int x = DFS(i,j,grid,visited,total);
                    areas.push_back(x);
                }
            }
        }
        
        auto max_area = max_element(areas.begin() , areas.end());
        return *max_area;
    }
};