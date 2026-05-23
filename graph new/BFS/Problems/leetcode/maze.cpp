/*https://leetcode.com/problems/nearest-exit-from-entrance-in-maze/*/

class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};

        queue<pair<pair<int,int> ,int>> q;

        int x = entrance[0];
        int y = entrance[1];

        q.push({{x,y} , 0});

        int n = maze.size();
        int m = maze[0].size();

        vector<vector<bool>> visited(n , vector<bool>(m, false));
        visited[x][y] =true;
        
        int steps = 0;
        while(!q.empty()){
            
            int size = q.size();
            for(int i = 0 ; i < size ; i ++){

                auto [position,steps] = q.front();
                q.pop();
                
                 for(auto& dir : directions){

                     int a = position.first + dir[0];
                     int b = position.second + dir[1];
                     
                     if(a>=0 && a < n && b >= 0 && b < m && !visited[a][b] && maze[a][b] == '.'){
                         if(a == 0 || a == n -1 || b == 0 || b == m - 1){
                             return steps + 1;
                         }

                          q.push({{a,b} , steps + 1});
                          visited[a][b] = true;
                     }
                    
                 }
            }
            
        }
        
        return -1;
    }
};



/**********  same but different in queue, above solution is easier to understanc    **************/
class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
        queue<pair<int,int>> q;
        int x = entrance[0];
        int y = entrance[1];
        q.push({x,y});
        int n = maze.size();
        int m = maze[0].size();
        vector<vector<bool>> visited(n , vector<bool>(m, false));
        visited[x][y] =true;
        
        int steps = 0;
        while(!q.empty()){
            
            int size = q.size();
            steps++;
            for(int i = 0 ; i < size ; i ++){
                auto [u,v] = q.front();
                q.pop();
                
                 for(auto& dir : directions){
                     int a = u + dir[0];
                     int b = v + dir[1];
                     
                     if(a>=0 && a < n && b >= 0 && b < m && !visited[a][b] && maze[a][b] == '.'){
                         if(a == 0 || a == n -1 || b == 0 || b == m - 1){
                             return steps;
                         }
                          q.push({a,b});
                     visited[a][b] = true;
                     }
                    
                 }
            }
            
            
            
        }
        
        return -1;
    }
};