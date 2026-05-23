/*
https://leetcode.com/problems/flood-fill/
*/

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int currentColor = image[sr][sc];
        if(currentColor == color) return image;
        DFS(image , sr , sc , color , currentColor);
        
        return image;
        
    }
    
    bool isValid(int i , int j,int currentColor , vector<vector<int>>& image){
        int n = image.size();
        int m = image[0].size();
        if(i>=0 && i<n && j>=0 && j<m && currentColor == image[i][j]) return true;
        return false;
    }
    void DFS(vector<vector<int>>& image, int i, int j, int color ,int currentColor){
        
        image[i][j] = color;
        if(isValid(i+1 , j , currentColor   , image)) DFS(image , i+1 , j , color , currentColor);
        if(isValid(i-1 , j , currentColor   , image)) DFS(image , i-1 , j , color , currentColor);
        if(isValid(i , j+1 , currentColor  , image)) DFS(image , i , j+1 , color , currentColor);
        if(isValid(i , j-1 , currentColor   , image)) DFS(image , i , j-1, color , currentColor);
        
    }
};