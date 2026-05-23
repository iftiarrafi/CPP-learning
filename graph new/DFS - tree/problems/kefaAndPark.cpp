/*
https://codeforces.com/problemset/problem/580/C
*/

#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
vector<int> v[N];
int arr[N];

int restu = 0;

void dfs(int vertex , int par , int consecutiveCats , int max) {
    if(arr[vertex] == 1) consecutiveCats ++;
    else
    {
        consecutiveCats = 0;
    }

    if (consecutiveCats > max)
    {
        return;
    }

    bool leafNode = true;
    for(auto child : v[vertex]){

        if(child == par) continue;
        else
        {   
            leafNode = false;
            dfs(child , vertex , consecutiveCats , max);
        }
        
    }

    if(leafNode) restu ++;
}

int main(){
    int n ; cin >> n;
    int max ; cin >> max;
    for(int i = 1 ; i <= n ; i++){
        cin >> arr[i];
    }
    for(int i = 0 ; i < n -1 ; i++){
        int x , y;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }

    dfs(1,0,0, max);
    cout << restu << endl;
}
