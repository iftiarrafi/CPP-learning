/*https://leetcode.com/problems/surrounded-regions/*/
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> vis(n , vector<int> (m,0));
        
        
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(( i == 0 || i == n-1 || j == 0 || j == m - 1) && !vis[i][j] ){
                    DFS(board , vis , i , j);
                }
            }
        }
        
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if( !vis[i][j] ){
                    board[i][j] = 'X';
                }
            }
        }
    }
     void DFS(vector<vector<char>>& board ,vector<vector<int>> &vis , int i , int j){
        
        if (i < 0 || i >= board.size() || j < 0 || j >= board[0].size() ) return;
        if(board[i][j] == 'X') return ;
        if(vis[i][j]) return ;
        
        vis[i][j] = 1;
        DFS(board , vis , i + 1 , j);
        DFS(board , vis , i - 1, j);
        DFS(board , vis , i , j + 1);
        DFS(board , vis , i , j - 1);
       
    }
};