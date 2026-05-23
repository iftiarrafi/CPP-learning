/*
prottek ta node er joto children ase shob gular value er jogfol , node er value o jog korte hobe,
eta korte hobe dfs call kore back korar time e.
pre computation kore korte hobe for time complexity,
*/

#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector<int> v[N];
int res[N];
void dfs(int vertex , int par){

    res[vertex] = res[vertex] + vertex; 
    for(auto child : v[vertex]){

        if(child == par) continue;
        dfs(child , vertex);
        res[vertex] += res[child];
    }
}
int main()
{
    int n ; cin >> n;
    for(int i = 0 ; i < n - 1 ; i ++){
        int x , y;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);

    }
    dfs(1,0);
    for (int i = 1; i <= n; i++)
    {
        cout << i << " : " <<  res[i] << endl;
    }
}

