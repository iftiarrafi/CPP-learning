#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
const int INF = 1e9+10;

vector<pair<int,int>> g[N];
vector<int> dist(N,INF);

void dijsktra(int source){
    
    set<pair<int,int>> s;

    s.insert({0 , source});
    
    dist[source] = 0;

    while (!s.empty())
    {
        auto node = *s.begin();
        int v = node.second;
        int wt = node.first;
        s.erase(s.begin());
        for(auto child : g[v]){
            int child_v = child.first;
            int child_wt = child.second;

            if(dist[child_v]  > child_wt + dist[v]){
                dist[child_v]  = child_wt + dist[v];
                s.insert({dist[child_v] , child_v});
            }
        }
    }
}

int main(){
    int n , m ;
    cin >> n >> m;
    for (int i = 0; i < N; ++i) {
        g[i].clear();
    }
    for(int i = 0 ; i < m ; i ++){
        int x , y , w;
        cin >> x >> y >> w;
        g[x].push_back({y,w});
    }
    dijsktra(1);

    for(int i = 1 ; i <= n ; i ++){
        cout << i << " : " << dist[i] << endl;
    }
}
