/*
https://leetcode.com/problems/number-of-provinces/
*/
/*better solution*/

class Solution {
public:
    void DFS(int s , vector<vector<int>>& adj , vector<bool>& visited){
        visited[s] = true;
        
        for(auto u : adj[s]){
           if(!visited[u]){
               DFS(u,adj,visited);
           }
        }
    }
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>> adj(n);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(isConnected[i][j] == 1 && i != j){
                    adj[i].push_back(j);
                    
                }
            }
            
        }
        
        vector<bool> visited(n ,false);
        
        int ans = 0;
        for(int i =  0 ; i < n ; i ++){
            if(!visited[i]){
                DFS(i,adj,visited);
                ans++;
            }
        }
        
        return ans;
    }
};

/*alternative(not cool)*/
class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int count = 0 ;
        int n = isConnected.size();
        vector<bool> visited(n,0);
        
        for(int i = 0 ; i < n ; i ++ ){
            if(!visited[i]){
                count++;
                DFS( i , isConnected , visited);
            }
        }
        
        return count;
    }
    void DFS(int city , vector<vector<int>>& isConnected , vector<bool>& visited){
        
        
        vector<int> adj;
        adj.clear();
        for(int i = 0 ; i < isConnected.size() ; i++){
            int x = isConnected[city][i];
            if(x == 1) adj.push_back(i);
        }
        
        visited[city] = 1;
        for(auto it: adj){
            if(!visited[it]) DFS(it , isConnected , visited);
        }
    }
};