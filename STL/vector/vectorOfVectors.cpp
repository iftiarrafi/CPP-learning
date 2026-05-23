#include<bits/stdc++.h>
using namespace std;

void printVec1(vector<int> &v){
    cout << "size of vector :" <<v.size()<< endl;
    for (int i = 0; i < v.size(); i++)
    {
       cout << v[i] << " " << endl;
    }
    cout << endl;
}

int main(){
    int n; cin >> n;
    vector<vector<int>> v;
    for (int i = 0; i < n; i++)
    {
        int a ; cin >> a;
        vector<int> tempVector;
        for (int j = 0; j < a; j++)
        {
            int x ; 
            cin >> x;
            tempVector.push_back(x);
        }
        v.push_back(tempVector);
    }
    for (int i = 0; i < n; i++)
    {
        printVec1(v[i]);
    }
    
    
}