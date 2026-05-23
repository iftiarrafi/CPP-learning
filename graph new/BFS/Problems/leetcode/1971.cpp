/*
https://leetcode.com/problems/find-if-path-exists-in-graph/
*/

/*has two solution :*/
//1
class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        
        for(int i = 0 ; i < edges.size() ; i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        
        vector<bool> visited(n,false);
        
        BFS(source , adj , visited , n );
        
        if(visited[destination]){
            return true;
        }
        return false;
    }
    void BFS(int source ,  vector<vector<int>>& adj , vector<bool>& visited , int n){
        
        queue<int> q;
        q.push(source);
        visited[source] = true;
        while(!q.empty()){
            int currentVertex = q.front();
            q.pop();
            for(auto it : adj[currentVertex]){
                if(!visited[it]){
                    visited[it] = true;
                    q.push(it);
                } 
            }
            
            
        }
    }
};

//2


class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        
        for(int i = 0 ; i < edges.size() ; i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        
        vector<bool> visited(n,false);
        queue<int> q;
        q.push(source);
        
        visited[source] = true;
        
        while(!q.empty()){
            int currentVertex = q.front();
            q.pop();
            
            if(currentVertex == destination){
                return true;
            }
            
            for(auto it : adj[currentVertex]){
                if(!visited[it]){
                    visited[it] = true;
                    q.push(it);
                } 
            }
            
            
        }
        return false;
        
        
    }
    
};