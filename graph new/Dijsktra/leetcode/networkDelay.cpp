/*
https://leetcode.com/problems/network-delay-time/submissions/
*/

/*using set (gets TLE) , learn with priority queue instead (given below) */
class Solution {
public:
    const int INF = 1e9+10;
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
       vector<vector<pair<int,int>>> g(n+1);
        for(auto p : times){
            g[p[0]].push_back({p[1] , p[2]});
        }
        
        set<pair<int,int>> s;
        vector<int> t(n+1 , INF);
        vector<int> vis(n+1,0);
        
        s.insert({0 , k});
        t[k] = 0;
        
        while(s.size() > 0){
            auto node = *s.begin();
            int v = node.second;
            int time = node.first;
            if(vis[v]) continue;
            vis[v] = 1;
            s.erase(s.begin());
            for(auto child : g[v]){
                int child_v = child.first;
                int child_time = child.second;
                if(t[child_v] > t[v] + child_time){
                    t[child_v] = t[v] + child_time;
                    s.insert({t[child_v] , child_v});
                }
            }
        }
        int maxTime = 0;
        for(int i = 1 ; i <= n ; i++){
            if(t[i] == INF) return -1;
            maxTime = max(maxTime , t[i]);
        }
        return maxTime;
    }
};


/*using priority queue */
class Solution {
public:
    const int INF = 1e9+10;
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // Create an adjacency list
        vector<vector<pair<int, int>>> g(n + 1);
        for (auto& p : times) {
            g[p[0]].push_back({p[1], p[2]});
        }
        
        // Priority queue for Dijkstra's algorithm
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> t(n + 1, INF);
        
        pq.push({0, k});
        t[k] = 0;
        
        while (!pq.empty()) {
            auto [time, v] = pq.top();
            pq.pop();
            
            if (time > t[v]) continue;
            
            for (auto& child : g[v]) {
                int child_v = child.first;
                int child_time = child.second;
                if (t[child_v] > t[v] + child_time) {
                    t[child_v] = t[v] + child_time;
                    pq.push({t[child_v], child_v});
                }
            }
        }
        
        int maxTime = 0;
        for (int i = 1; i <= n; ++i) {
            if (t[i] == INF) return -1;
            maxTime = max(maxTime, t[i]);
        }
        
        return maxTime;
    }
};