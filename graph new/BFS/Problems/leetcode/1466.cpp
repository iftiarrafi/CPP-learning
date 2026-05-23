/*
https://leetcode.com/contest/weekly-contest-191/problems/reorder-routes-to-make-all-paths-lead-to-the-city-zero/
*/

class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<int> adj[n];
        vector<bool> visited(n,false);
        set<pair<int,int>> s;
        for(auto i : connections){
             adj[i[0]].push_back(i[1]);
             adj[i[1]].push_back(i[0]);
             s.insert({i[0] , i[1]});
        }
        queue<int> q;
        q.push(0);
        int  flip = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            
            if(visited[node]) continue;
            visited[node] = true;
            for(auto it : adj[node]){
                    q.push(it);
                    if(!visited[it] && s.count({node , it})){
                        flip++;
                    }
                }
        }
        return flip;
    }
};