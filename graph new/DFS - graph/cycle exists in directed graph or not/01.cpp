
/* https://www.youtube.com/watch?v=TL9oORCqHe8&list=PLzjZaW71kMwSrxEtvK5uQnfNQ9UjGGzA-&index=14*/
class Solution {
  public:
   // Helper function to perform DFS and detect cycle
    bool DFS(int node, vector<int> adj[], vector<bool>& visited, vector<bool>& recStack) {
        visited[node] = true;
        recStack[node] = true;
        
        // Check all adjacent nodes
        for (auto x : adj[node]) {
            // If x is not visited, do DFS on it
            if (!visited[x]) {
                if (DFS(x, adj, visited, recStack)) {
                    return true;
                }
            }
            // If x is in recStack, we found a cycle
            else if (recStack[x]) {
                return true;
            }
        }
        
        // Backtrack: remove node from the current path
        recStack[node] = false;
        return false;
    }
    
    // Function to detect cycle in a directed graph
    bool isCyclic(int V, vector<int> adj[]) {
        vector<bool> visited(V, false);
        vector<bool> recStack(V, false);
        
        // Check for cycles in each DFS tree
        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                if (DFS(i, adj, visited, recStack)) {
                    return true;
                }
            }
        }
        
        return false;
    }
};