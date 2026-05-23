/*
https://www.youtube.com/watch?v=m8qXEz1Xe8w&list=PLauivoElc3ghxyYSr_sVnDUc_ynPk6iXE&index=9
*/

/*
diameter of a tree
*/
/*
1. identify the highest depth from a root
2. take that leaf node too
3. again identify the highest depth from that leaf node
4 . that is the diameter
*/
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int> v[N];
int depth[N];

void dfs(int vertex , int par = -1){
    for(auto child : v[vertex]){
        if(child == par) continue;
        depth[child] = depth[vertex] + 1;
        dfs(child , vertex);
    }
}

int finalDepth[N];
int main(){
    int n ; cin >> n;
    for (int i = 0; i < n-1; i++)
    {
        int x , y ;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    dfs(1);
    int maxDepth = 0;
    int thatNode;
    for(int i = 1 ; i <= n ; i++ ){
        if(maxDepth < depth[i]){
            maxDepth = depth[i];
            thatNode =i;
        }
    }
    for(int i = 1 ; i <= n ; i++ ){
        depth[i] = 0;
    }
    dfs(thatNode);
    int diameter = 0;
    for(int i = 1 ; i <= n ; i++ ){
        if(diameter < depth[i]){
            diameter = depth[i];
            
        }
    }
    cout <<"diameter : "<< diameter << endl;
}
