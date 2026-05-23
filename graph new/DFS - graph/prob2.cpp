// does cycle exist in a graph ?
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5  + 10;
vector<int> g[N];
int vis[N];
int ct = 0;
bool dfs(int vertex,int parent){
    
    vis[vertex] = 1;
    bool isLoopExists = false;
    for(int child : g[vertex]){

        if(vis[child] && child == parent) continue;
        if (vis[child]) return true;
        isLoopExists |= dfs(child , vertex);


    }
    return isLoopExists;


}

int main(){
    int n , m;
    cin >> n >> m;
    for(int i = 0 ; i < m ; i ++) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    bool ans = dfs(1,1);
    cout << ans << endl;

}
