/*
https://leetcode.com/problems/rotting-oranges/
*/
class Solution {
public:
    
    bool isValid(int i , int j , vector<vector<int>>& grid){
        if((i >= 0  && i<= grid.size() - 1 && j >= 0  &&  j <= grid[0].size() - 1 ) && (grid[i][j] == 1)){
            return true;
        }else{
            return false;
        }
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        int ans = 0 ;
        
        queue<pair<int,int>> q;
        //vector<vector<bool>> vis(n , vector<bool> (m , false));
        
        int fresh = 0 ;
         for(int i = 0 ; i < n ; i ++){
            for(int j = 0 ; j < m ; j ++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                    //break;
                }else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }
        
        if(fresh == 0) return 0;
        
        vector<vector<int>> dir = {{0,1} ,{0,-1} ,{1,0} ,{-1,0}};
        
        while(!q.empty()){
            
            int qSize = q.size();
            bool rotten = false;
            for(int i = 0 ; i < qSize ; i++){
                auto current = q.front();
                q.pop();
            
            
                for(auto u : dir){
                    int x = current.first + u[0];
                    int y = current.second + u[1];
                    if(isValid(x,y,grid)){
                        q.push({x,y});
                        grid[x][y] = 2;
                        rotten = true;
                    }   
                
                }
            }
            if(rotten) ans++;
            
        }
        
        for(int i = 0 ; i < n ; i ++){
            for(int j = 0 ; j < m ; j ++){
                if(grid[i][j] == 1) return -1;
            }
        }
        return ans;
    }
};