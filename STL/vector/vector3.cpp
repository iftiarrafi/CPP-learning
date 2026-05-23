#include<bits/stdc++.h>
using namespace std;

void printVec1(vector<int> v){
    cout << "vector size : " <<v.size()<< endl;
    for (int i = 0; i < v.size(); i++)   //v.size()  -> 0(1)
    {   
        cout << v[i] << " " << endl;
    }
    v.push_back(100);
    cout << endl;
}
void printVec2(vector<int> &v){
    cout << "vector size : " <<v.size()<< endl;
    for (int i = 0; i < v.size(); i++)   //v.size()  -> 0(1)
    {   
        cout << v[i] << " " << endl;
    }
    v.push_back(100);
    cout << endl;
}
int main(){
    vector<int> v(5,2);
    printVec1(v);
    printVec1(v);
    //no change
    //but
    printVec2(v);
    printVec2(v);
    


}