#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int> &v){
    cout << "vector size : " <<v.size()<< endl;
    for (int i = 0; i < v.size(); i++)   //v.size()  -> 0(1)
    {   
        cout << v[i] << " " << endl;
    }
}
int main(){
    vector<int> v(5);
    printVec(v);
    v.push_back(7);
    printVec(v);

    vector<int> v2(5,3);
    v2.push_back(100);
    printVec(v2);

    vector<int> v3;
    v3.push_back(10);
    v3.push_back(12);
    
    printVec(v3);
    v3.pop_back(); //pops out from last of the array in O(1)
    printVec(v3);

    vector<int> v1(5,3);
    vector<int> copiedV = v1; // O(n)
    copiedV.push_back(10);
    printVec(copiedV);
}