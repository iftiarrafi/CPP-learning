#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
const long long INF = 1e18;

vector<pair<int, long long>> g[N];

vector<long long> dijkstra(int source, int n) {
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    vector<long long> dist(n + 1, INF);
    pq.push({0, source});
    dist[source] = 0;

    while (!pq.empty()) {
        auto node = pq.top();
        int v = node.second;
        long long wt = node.first;
        pq.pop();
        if (wt > dist[v]) continue;
        for (auto child : g[v]) {
            int child_v = child.first;
            long long child_wt = child.second;
            if (dist[child_v] > dist[v] + child_wt) {
                dist[child_v] = dist[v] + child_wt;
                pq.push({dist[child_v], child_v});
            }
        }
    }
    return dist;
}

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    for (int i = 0; i < m; i++) {
        int u, v;
        long long wt;
        cin >> u >> v >> wt;
        g[u].push_back({v, wt});
        g[v].push_back({u, wt});
    }

    vector<long long> trainDist(n + 1, INF);
    vector<pair<int, long long>> trainRoutes;

    for (int i = 0; i < k; i++) {
        int s;
        long long y;
        cin >> s >> y;
        trainDist[s] = min(trainDist[s], y);
        trainRoutes.push_back({s, y});
    }

    vector<long long> distance = dijkstra(1, n);

    int cancelCount = 0;

    for (const auto& train : trainRoutes) {
        int s = train.first;
        long long y = train.second;
        if (distance[s] < y) {
            cancelCount++;
        }
    }

    cout << cancelCount << endl;
}
