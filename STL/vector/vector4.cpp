#include<bits/stdc++.h>
using namespace std;

void printVec1(vector<string> &str){
    cout << "vector size : " <<str.size()<< endl;
    for (int i = 0; i < str.size(); ++i)   //v.size()  -> 0(1)
    {   
        cout << str[i] << " " << endl;
    }
    
}

int main(){
    vector<string> str;
    int n ; cin >> n ;
    for (int i = 0; i < n; ++i)
    {
        string  x ; cin >> x;
        str.push_back(x);
    }
    printVec1(str);
   
    


}