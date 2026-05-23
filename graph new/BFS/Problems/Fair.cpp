/*
https://codeforces.com/contest/986/problem/A
*/
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
vector<int> v;

vector<int> graph[N];

vector<int> level;

int s ,n;
int bfs(int node){

    queue<int> q;
    q.push(node);
    level[node] = 0;

    while (!q.empty())
    {
        int a = q.front();
        q.pop();
        for(auto child : graph[a]){
            if(level[child]) continue;
            level[child] = level[a] + 1;
            q.push(child);
        }
    }

    sort(level.begin() , level.end());
    int ans = 0 ;
    for(int i = 0 ; i < s ; i ++){
        ans += level[i];
    }
    return ans;


}

void reset(){
    for(int i = 0 ; i < n ; i ++){
        level[i] = 0;
    }
}

int main(){
    int  m , k;
    cin >> n >> m >> k >> s;
    for(int i = 0 ; i < n ; i ++){
        int x; cin >> x;
        v.push_back(x);
    }

    for(int i = 0 ; i < m ; i ++){
        int y,z; cin >> y >> z;
        graph[y].push_back(z);
        graph[z].push_back(y);
    }

    for(int i = 1; i <= n ; i ++){
        reset();
        cout << bfs(i) << " ";
    }

}
