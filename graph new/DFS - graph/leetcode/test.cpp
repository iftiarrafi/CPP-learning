#include<bits/stdc++.h>
using namespace std;

void dfs(int i , int j , vector<vector<int>>& grid)
{
        if(i < 0 || j < 0) return;
        if(i >= grid.size() || j >= grid[0].size()) return;
        
        
        if(grid[i][j] != 1) return;
        
        
        grid[i][j] = 2;
        dfs(i-1 , j , grid);
        dfs(i+1 , j , grid);
        dfs(i , j+1 , grid);
        dfs(i , j-1 , grid);
        
        
}
    
vector<vector<int>> islandPerimeter(vector<vector<int>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();
        int sr,sc;
        bool found = false;
        for(int i = 0; i < n && !found; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1) {
                    sr = i;
                    sc = j;
                    found = true;
                    break;
                }
            }
        }

        dfs(sr,sc , grid);
        return grid;
            
    }

int main(){
    vector<vector<int>> grid = {
        {0, 1, 0, 0},
        {1, 1, 1, 0},
        {0, 1, 0, 0},
        {1, 1, 0, 0}
    };
    vector<vector<int>> result =  islandPerimeter(grid);
    for(auto row  : result){
        for(auto col : row){
            cout << col << " " ;
        }
        cout << endl;
    }
}
