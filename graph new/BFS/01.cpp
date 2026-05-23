#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int> v[N];
int level[N];
int vis[N];
void bfs(int source){
    queue<int> q;
    q.push(source);
    vis[source] = 1;

    while (!q.empty())
    {
        int vertex = q.front();
        q.pop();
        cout << vertex << " " ;
        for(auto child : v[vertex]){
            if(!vis[child]){
                q.push(child);
                vis[child] =  1;
                level[child] = level[vertex] + 1;
            }
        }
    }
    
}
int main(){

    int n ; cin >> n;
    for(int i = 0 ; i < n-1 ; i ++){
        int x , y ; cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }

    bfs(1);
    for(int i = 1 ; i <= n ; i++){
        cout << i << " : " << level[i] << endl;
    }


}
