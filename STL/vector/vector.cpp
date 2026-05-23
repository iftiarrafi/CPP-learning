#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int> &v){ //ekhane v na hoye &v hoilo karon ete ref pass korlam, copy na. ete actual vector jabe kono copy na. abar copy korle O(n) hoy so jhamela.
    cout << "vector size : " <<v.size()<< endl;
    for (int i = 0; i < v.size(); i++)   //v.size()  -> 0(1)
    {   
        cout << v[i] << " " << endl;
    }
}
int main(){
    vector<int> v;
    int n ; cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x ; cin >> x;
        v.push_back(x);
        
    }
    printVec(v);


}