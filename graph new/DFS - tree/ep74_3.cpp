/*
prottek ta node er joto children ase shob gular value er jogfol , node er value o jog korte hobe,
eta korte hobe dfs call kore back korar time e.
pre computation kore korte hobe for time complexity,

q ta query deya thakbe

same que but jante prottekta node er koyta kore EVEN child ase
and shudhu oi even child gular value er jogfol
*/

#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector<int> v[N];
int even_ct[N];
void dfs(int vertex , int par){

    if(vertex % 2 == 0){
        even_ct[vertex] += vertex;
    }
    for(auto child : v[vertex]){
        
        if(child == par) continue;
        dfs(child , vertex);
        even_ct[vertex] += even_ct[child];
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
        cout << i << " : " <<  even_ct[i] << endl;
    }
    
}

