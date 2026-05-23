/*
https://www.hackerearth.com/problem/algorithm/connected-components-in-a-graph/
*/

#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int vis[N];
vector<int> v[N];
void dfs(int vertex){
    vis[vertex] = 1;
    for(int child : v[vertex]){
        if(vis[child]) continue;
        dfs(child);
    }
}
int main(){
    int n , e;
    cin >> n >> e;

    //vector<int> v[n];
    for (int i = 0; i < e; i++)
    {
        int x,y ; cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }

    int ct = 0;
    for (int i = 1; i <= n; i++)
    {
        if(vis[i] == 1) continue;
        dfs(i);
        ct++;
    }
    cout << ct << endl;
}
