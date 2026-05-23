/*
https://www.youtube.com/watch?v=rybxMwv1fw8
*/
class Solution {
public:
    bool DFS(int s , vector<vector<int>>& adj , vector<bool>& visited , vector<bool>& dfsVis){
        visited[s] = true;
        dfsVis[s] = true;
        
        for(auto u : adj[s]){
            if(!visited[u]){
                if(DFS(u,adj,visited,dfsVis)){
                   return true;
               }
            }else if(dfsVis[u]){
                return true;
            }
        }
        dfsVis[s] = false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(n);
        
        for(int i = 0 ; i < prerequisites.size() ; i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        vector<bool> visited(n,false);
        vector<bool> dfsVis(n,false);
        
        for(int i = 0 ; i < n ; i ++){
            if(!visited[i]){
               if(DFS(i,adj,visited,dfsVis)){
                   return false;
               }
            }
        }
        return true;
    }
    
    
};