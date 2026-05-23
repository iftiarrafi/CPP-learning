// https://leetcode.com/problems/keys-and-rooms/?envType=study-plan-v2&envId=leetcode-75
class Solution {
public:
    
    void dfs(int vertex ,vector<vector<int>>& rooms , vector<int>& visited ){
        
        visited[vertex] = 1;
        
        for(int child : rooms[vertex]){
            
            if(!visited[child]){
                dfs(child ,rooms ,visited );
            }
            
        }
        
    }
    
    
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        
        int n = rooms.size();
        vector<int> visited(n,0);
        
        
        
        dfs(0  , rooms , visited);
        
        
        for(int i : visited){
            if(i == 0) return false;
           
        }
        
        return true;
    }
};