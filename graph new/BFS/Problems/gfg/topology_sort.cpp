/*

https://www.geeksforgeeks.org/problems/topological-sort/1
*/
/*using bfs*/
class Solution
{
	public:
	//Function to return list containing vertices in Topological order. 
	vector<int> topoSort(int V, vector<int> adj[]) 
	{
	    vector<int> ans;
	    queue<int> q;
	    
	    vector<int> inDegree(V , 0);
	    for(int i = 0 ; i < V ; i ++){
	        vector<int> temp = adj[i];
	        for(auto it : temp){
	            inDegree[it] ++;
	        }
	        temp.clear();
	    }
	    
	    for(int i = 0 ; i < V ; i++){
	        if(inDegree[i] == 0) q.push(i);
	    }
	    
	    
	    while(!q.empty()){
	        int currentNode = q.front();
	        q.pop();
	        ans.push_back(currentNode);
	        for(auto it : adj[currentNode]){
	            inDegree[it]--;
	            if(inDegree[it] == 0) q.push(it);
	        }
	    }
	    
	return ans;
	    
	}
};

/*using dfs*/
class Solution
{
	public:
	//Function to return list containing vertices in Topological order. 
	void DFS(int s , vector<bool>& visited, vector<int> adj[], stack<int>& st ){
	   visited[s] = true;
	   
	   
	   for(auto it : adj[s]){
	       if(!visited[it]) DFS(it , visited , adj , st);
	   }
	   st.push(s);
	}
	
	vector<int> topoSort(int V, vector<int> adj[]) 
	{
	   vector<bool> visited(V , false);
	   vector<int> ans;
	   stack<int> st;
	   for(int i = 0 ; i < V ; i++){
	       if(!visited[i]) DFS(i , visited , adj , st);
	   }
	   while(!st.empty()){
	       int x = st.top();
	       st.pop();
	       ans.push_back(x);
	   }
	   return ans;
	}
	
};

//{ Driver Code Starts.

/*  Function to check if elements returned by user
*   contains the elements in topological sorted form
*   V: number of vertices
*   *res: array containing elements in topological sorted form
*   adj[]: graph input
*/
int check(int V, vector <int> &res, vector<int> adj[]) {
    
    if(V!=res.size())
    return 0;
    
    vector<int> map(V, -1);
    for (int i = 0; i < V; i++) {
        map[res[i]] = i;
    }
    for (int i = 0; i < V; i++) {
        for (int v : adj[i]) {
            if (map[i] > map[v]) return 0;
        }
    }
    return 1;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, E;
        cin >> E >> N;
        int u, v;

        vector<int> adj[N];

        for (int i = 0; i < E; i++) {
            cin >> u >> v;
            adj[u].push_back(v);
        }
        
        Solution obj;
        vector <int> res = obj.topoSort(N, adj);

        cout << check(N, res, adj) << endl;
    }
    
    return 0;
}
// } Driver Code Ends