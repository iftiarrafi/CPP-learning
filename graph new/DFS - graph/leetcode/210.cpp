/*
https://leetcode.com/problems/course-schedule-ii/
*/
/*jodi loop thake return [] , na thakle backtracke er time
e push korsi kongula loop e nai, loop dhora porlei vector clear*/
class Solution {
public:
    bool DFS(int s,vector<bool>& vis,vector<bool>& dfsVis,vector<vector<int>>& adj,vector<int>& ans ){
        
        vis[s] = true;
        dfsVis[s] = true;
        
        for(auto u : adj[s]){
            if(!vis[u]){
                if(DFS(u,vis,dfsVis,adj,ans)){
                    ans.clear();
                    return true;
                }
            }else if(dfsVis[u]){
                ans.clear();
                return true;
            }
        }
        
        dfsVis[s] = false;
        ans.push_back(s);
        return false;
        
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(n);
        
        for(auto x : prerequisites){
            int a = x[0];
            int b = x[1];
            adj[b].push_back(a);
        }
        
        vector<bool> vis(n,false);
        vector<bool> dfsVis(n ,false);
        
        vector<int> ans;
        for(int i = 0 ; i < n ; i ++){
            if(!vis[i]){
                if(DFS(i,vis,dfsVis,adj,ans)){
                    return ans;
                }
            }
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};