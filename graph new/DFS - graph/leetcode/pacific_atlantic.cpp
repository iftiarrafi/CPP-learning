/*
https://leetcode.com/problems/pacific-atlantic-water-flow/
*/
class Solution {
public:
    
    void dfs(vector<vector<int>>& heights , int i , int j , vector<vector<int>>& ocean , int par)
    {
        
        
        if(i < 0 || i >=  heights.size() || j < 0 || j >= heights[0].size()) return;
        if(heights[i][j] < par) return;
        if(ocean[i][j] == -1) return;
        
        ocean[i][j] = -1;
        dfs(heights , i+1 , j , ocean , heights[i][j]);
        dfs(heights , i-1 , j , ocean , heights[i][j]);
        dfs(heights , i , j+1 , ocean , heights[i][j]);
        dfs(heights , i , j-1 , ocean , heights[i][j]);
        
        
        
        
    }
    
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        vector<vector<int>> ansVec;
        
        
        int row_size = heights.size();
        int col_size = heights[0].size();
        
        vector<vector<int> > pacific(row_size ,  vector<int>( col_size , 0));
        vector<vector<int> > atlantic(row_size ,  vector<int> (col_size , 0));
        
        for(int j = 0 ; j < col_size ; j++){
             dfs(heights , 0 , j , pacific,0);
        }
        for(int j = 0 ; j < col_size ; j++){
            dfs(heights , row_size - 1 , j , atlantic,0);
        }
        
        for(int i = 0 ; i < row_size ; i++){
            dfs(heights , i , 0 , pacific,0);
        }
        for(int i = 0 ; i < row_size ; i++){
            dfs(heights , i , col_size - 1 , atlantic,0);
        }
        
        
        vector<int> v;
        
        for(int i = 0 ; i < row_size ; i ++){
            for(int j = 0 ; j < col_size ; j++){
                if(pacific[i][j] == - 1 && atlantic[i][j] == -1){
                    v.clear();
                    v.push_back(i);
                    v.push_back(j);
                    ansVec.push_back(v);
                }
            }
        }
        
        return ansVec;
        
        
    }
};