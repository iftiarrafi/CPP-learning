/*https://codeforces.com/problemset/problem/20/C*/

#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

vector<int> dijkstra(int source, int n, vector<vector<pair<int, int>>>& g) {
    vector<long long> dist(n + 1, INF);
    vector<int> parent(n + 1, -1);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    
    dist[source] = 0;
    pq.push({0, source});
    
    while (!pq.empty()) {
        auto [d, v] = pq.top();
        pq.pop();
        
        if (d != dist[v]) continue;
        
        for (auto& edge : g[v]) {
            int to = edge.first;
            int len = edge.second;
            
            if (dist[v] + len < dist[to]) {
                dist[to] = dist[v] + len;
                parent[to] = v;
                pq.push({dist[to], to});
            }
        }
    }
    
    return parent;
}

void print_path(int v, const vector<int>& parent) {
    vector<int> path;
    for (int cur = v; cur != -1; cur = parent[cur]) {
        path.push_back(cur);
    }
    reverse(path.begin(), path.end());
    for (int node : path) {
        cout << node << " ";
    }
    cout << endl;
}

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<vector<pair<int, int>>> g(n + 1);
    
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }
    
    vector<int> parent = dijkstra(1, n, g);
    
    if (parent[n] == -1) {
        cout << "-1" << endl;
    } else {
        print_path(n, parent);
    }
    
    return 0;
}
