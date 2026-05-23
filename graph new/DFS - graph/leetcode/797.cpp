/*
https://www.youtube.com/watch?v=X6b02KyeyLU&list=PLzjZaW71kMwSrxEtvK5uQnfNQ9UjGGzA-&index=21
*/
class Solution {
public:
    void DFS(int curr,vector<vector<int>>& graph,vector<vector<int>>&ans,int target ,vector<int>& temp){
      
        temp.push_back(curr);
        if(curr == target){
            ans.push_back(temp);
        }else{
            for(auto u : graph[curr]){
               DFS(u,graph,ans,target,temp);
            }
        }
        temp.pop_back();
        
        
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        int n = graph.size();
        vector<int> temp;
        int target = n - 1;
        DFS(0,graph,ans,target,temp);
        
        return ans;
    }
};