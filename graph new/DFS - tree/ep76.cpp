/*
https://www.youtube.com/watch?v=il2HXsJPGO4
*/

/*
finding LCA of any 2 numbers
lca = lowest common ancestor
like if i want to find the lca of 6 and 8.
ancestors of 6 = 6 ,5 ,2 ,1
ancestors of 8 = 8 ,5 ,2 ,1
so lca = 5
*/

#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int> v[N];
int parentArr[N];
void dfs (int vertex , int par = -1){

    parentArr[vertex] = par;
    for(auto child : v[vertex]){
        
        if(child == par) continue;
        dfs(child , vertex);
    }
}

vector<int> ancestors(int x){

    vector<int> res;
    while (x != -1)
    {
        res.push_back(x);
        x=parentArr[x];        
    }
    reverse(res.begin() , res.end());
    return res;

}

int main(){
    int n ; cin >> n;
    for(int i = 0 ; i < n -1  ; i++){
        int x , y ; cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    dfs(1);

    int a,b ; cin >> a >> b;
    vector<int> par_a = ancestors(a);
    vector<int> par_b = ancestors(b);

    int minLength = min(par_a.size() , par_b.size());

    int lca = -1;
    for(int i = 0 ; i < minLength ; i++) {
        if(par_a[i] == par_b[i]){
            lca = par_a[i];
        }else
        {
            break;
        }
    }
    cout << lca << endl;
}
