/*
https://www.youtube.com/watch?v=4ymVOCiQBtw&list=PLzjZaW71kMwSrxEtvK5uQnfNQ9UjGGzA-&index=15
*/

class Solution {
public:
    bool DFS(int s , vector<bool>& visited , vector<bool>& kamerVis ,vector<vector<int>>& graph , vector<bool>& loopease){
        
        
        visited[s] = true;
        kamerVis[s] = true;
        for(auto x : graph[s]){
            if(!visited[x]){
                if(DFS(x,visited,kamerVis,graph,loopease)){
                    return loopease[s] =  true;
                    
                }
            }
            else if(kamerVis[x]){
                return loopease[s] =  true;
                
            }
        }
        
        kamerVis[s] = false;
        return false;
    }
    
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int> ans;
        int n = graph.size();
        vector<bool> visited(n , false) , kamerVis(n , false);
        vector<bool> loopease(n , false);
        for(int i = 0 ; i < n ; i++){
            if(!visited[i]){
                DFS(i,visited,kamerVis,graph,loopease);
            }
        }
        for(int i = 0 ; i < n ; i ++){
            if(!loopease[i]) ans.push_back(i);
        }
        return ans;
    }
};