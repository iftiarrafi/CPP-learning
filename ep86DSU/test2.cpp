#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int parent[N];
int size[N];
void make(int v){
    parent[v] = v;
    size[v] = 1;
}
int find(int v ){
    if(v == parent[v]) return v;
    return parent[v] = find(parent[v]);
}
void Union(int a , int b)
{
    a = parent[a];
    b = parent[b];
    if (a != b)
    {
        if (size[a] < size[b])
        {
            parent[a] = b;
            size[b] += size[a];
        }else
        {
            parent[b] = a;
            size[a] += size[b];
        }
    }
}
int main()
{

    int n , m ; cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        make(i);
    }
    vector<pair <int ,pair<int,int>>> G;

    for (int i = 1; i <= m; i++)
    {
        int u , v , wt;
        cin >> u >> v >> wt;
        G.push_back({wt,{u,v}});
    }
    sort(G.begin() ,G.end());

    int ct = 0;
    for(auto &e : G)
    {
        int wt = e.first;
        int u = e.second.first;
        int v = e.second.second;
        if(find(u) == find(v)) continue;
        Union(u,v);
        ct += wt;
        cout << u << " " << v << endl;
        
    }
    cout << ct << endl;

}