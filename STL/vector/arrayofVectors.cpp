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
    int n ; 
    cin >> n ;
    vector<int> v[n]; // n ta array
    for (int i = 0; i < n; i++)
    {
        int a ; cin >> a;
        for (int j = 0; j < a; j++)
        {
            int x ; cin >> x;
            v[i].push_back(x);
        }
    }
    for (int i = 0; i < n; i++)
    {
        printVec1(v[i]);
    }
    
}