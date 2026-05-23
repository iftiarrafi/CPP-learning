#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int parent[N];
int size[N];
void make(int v ){
    parent[v] = v ;
    size[v] = 1;

}
int findParent(int v){
    if(v == parent[v]) return v;
    return findParent(parent[v]);
}
void Union(int a , int b){
    a = findParent(a);
    b = findParent(b);
    if( a != b){
        if ( size[a] > size[b])
    {
        parent[b] = a;
        size[a] += size[b];
    }else{
        parent[a] = b;
        size[b] += size[a];
    }
    }
    
}
int main()
{
    int n , m;
    cin >> n >> m;
    
    vector< pair<int,pair<int,int>>> g;
    for (int i = 0; i < m; i++)
    {
        int u , v , wt;
        cin >> u >> v >> wt;
        g.push_back({wt , {u,v}});
    }
    int s ; cin >> s;
    sort(g.begin() , g.end());
    for (int i = 1; i <= n; i++)
    {
        make(i);
    }
    int totalMinWeight = 0 ;
    for(auto &edge : g){
        int weight  = edge.first;
        int u = edge.second.first;
        int v = edge.second.second;

        if (findParent(u) == findParent(v)) continue ;
        Union(u,v);
        totalMinWeight += weight ;
        
    }

    cout << totalMinWeight << endl;
}

