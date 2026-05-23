#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+ 10;
vector<int> v[N];
bool vis[N];
int dfs(int node , int fuelLeft){

    if(fuelLeft < 0) return 0;
    vis[node] = 1;
    int city = 1;
    for(auto child : v[node]){

        if(!vis[child] && fuelLeft > 0){
            city += dfs(child , fuelLeft-1);
        }
    }
    return city;

}
int main(){
    int n , m , k , s;
    cin >> n >>  m >> k >> s;
    for(int i = 1; i <= m ; i++){
        int x,y; cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    cout << dfs(s, k) << endl;
}
