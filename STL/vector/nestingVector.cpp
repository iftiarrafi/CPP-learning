#include<bits/stdc++.h>
using namespace std;

void printVec1(vector<pair<int,int>> &v){
    cout << "size of vector :" <<v.size()<< endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i].first <<" "<<v[i].second;
        cout << endl;
    }
    cout << endl;
}

int main(){
    vector<pair<int,int>> v = {{1,2} ,{2,3} , {3,4}};
    printVec1(v);

    vector<pair<int,int>> v2;
    for (int i = 0; i < 3; i++)
    {
        int x,y;
        cin >> x >> y;
        v2.push_back({x,y});
        //v2.push_back(make_pair(x,y));
    }
    printVec1(v2);
}