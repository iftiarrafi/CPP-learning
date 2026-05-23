#include <vector>
using namespace std;

class Solution {
    bool isCyclicUtil(int v, vector<int> adj[], vector<int> &visited) {
        if(visited[v] == 1) // Node is being visited, so cycle detected
            return true;
        
        if(visited[v] == 0) { // Node is not visited yet
            visited[v] = 1; // Mark as being visited

            for(int i = 0; i < adj[v].size(); ++i) {
                int neighbour = adj[v][i];
                if (isCyclicUtil(neighbour, adj, visited))
                    return true;
            }
        }

        visited[v] = 2; // Mark as completely processed
        return false;
    }

public:
    int solve(int A, vector<int> &B, vector<int> &C) {
        vector<int> adj[A+1];
        vector<int> visited(A+1, 0);

        // Create the adjacency list
        for(int i = 0; i < B.size(); ++i) {
            adj[B[i]].push_back(C[i]);
        }

        // Call the recursive helper function to detect cycle in different DFS trees
        for(int i = 1; i <= A; ++i)
            if (visited[i] == 0 && isCyclicUtil(i, adj, visited))
                return 0;

        return 1; // No cycle found
    }
};
