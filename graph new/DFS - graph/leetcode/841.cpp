/*
https://leetcode.com/problems/keys-and-rooms/
*/
class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<int> visited(n,0);
        DFS(0 , rooms , visited);
        for(int i : visited){
            if(i == 0) return false;
        }
        return true;
    }
    void DFS(int s , vector<vector<int>>& rooms , vector<int> &visited){
        visited[s] = 1;
        for(auto child : rooms[s]){
            if(!visited[child]){
                DFS(child , rooms , visited);
            }
        }
    }
};