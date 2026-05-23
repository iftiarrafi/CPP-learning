#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int parent[N];
int size[N];
void make(int v){
    parent[v] = v;
    size[v] = 1;
}
int findParent(int v){
    if( v == parent[v]) return v;
    return findParent(parent[v]);

}
void Union(int a , int b){
    a = findParent(a);
    b = findParent(b);
    if (a != b)
    {
        if (size[a] > size[b])
        {
            parent[b] = a ;
            size[a] = size[a] + size[b];
        }else
        {
            parent[a] = b;
            size[b] = size[b] + size[a];
        }
    }
}
int main()
{
    int n ; cin >> n;
    int k ; cin >> k;
    for (int i = 1; i <= n; i++)
    {
        make(i);
    }
    while (k--)
    {
        int u , v;
        cin >> u >> v;
        Union(u,v);
    }
    int ct = 0;
    
    for(int i = 1 ; i <= n ; i++)
    {
        if (parent[i] == i)
        {
            ct++;
        }
    }

    cout << ct << endl;

}