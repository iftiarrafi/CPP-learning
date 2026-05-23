/*
Height and Depth of a TREE
*/
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
int depth[N];
int height[N];
vector<int> v[N];

void dfs(int vertex , int parent){

    for(auto child : v[vertex])
    {
        if(child == parent) continue;
        depth[child] = depth[vertex] + 1;
        dfs(child , vertex);

        height[vertex] = max(height[vertex] , height[child] + 1);

    }
}

int main(){
    int n ; cin >> n;
    
    for(int i = 0 ; i < n - 1 ; i ++){
        int x , y;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    dfs(1 , 0);
    for(int i = 1 ; i <= n ; i++){
        cout << i  << " : " << depth[i] << endl;
    }
    cout << endl;

    for(int i = 1 ; i <= n ; i++){
        cout << i  << " : " << height[i] << endl;
    }
    cout << endl;

}
