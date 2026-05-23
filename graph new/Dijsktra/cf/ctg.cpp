/*
https://codeforces.com/problemset/problem/715/B
*/
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
const int INF = 1e9 + 10;
vector<pair<int,int>> g[N];

vector<int> dijsktra (int source , int n){
    vector<int> dist(n , INF);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0 , source});
    dist[source] = 0;
    while (!pq.empty())
    {
        auto node = pq.top();
        int v = node.second;
        int wt = node.first;
        pq.pop();

        if(wt > dist[v]) continue;
        for(auto child : g[v]){
            int child_v = child.first;
            int child_wt = child.second;
            if(dist[child_v] > dist[v] + child_wt){
                dist[child_v] = dist[v] + child_wt;
                pq.push({dist[child_v] , child_v});
            }
        }

        
    }

    return dist;
}
int main(){
    int n , m , L , s , t;
    cin >> n >> m >> L >> s >> t;
    for(int i = 0 ; i < m ; i++){
        int u , v, wt;
        cin >> u >> v >> wt;
        g[u].push_back({v , wt});
        g[v].push_back({u , wt});
    }
    vector<int> ans = dijsktra(s , n);
    
    if(ans[t] > L){
        cout << "NO" << endl;
        return 0;
    }

    cout << "YES" << endl;
    vector<int> vis(n , -1);
    for(int u = 0 ; u < n ; u++){
        
        for(auto child : g[u]){
            if(vis[child.first] == 1) continue;
            vis[child.first] = 1;

            int child_v = child.first;
            int wt = child.second;
            if(wt == 0){
                child.second = L - ans[t];
            }
            
            cout << u << " " << child_v << " " << child.second << endl;
        }

         
    }
    
    return 0;

}
