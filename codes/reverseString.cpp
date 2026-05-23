#include <bits/stdc++.h>
using namespace std;

int main(){
    string str1;
    cin>>str1;
    
    string revstr;
    int size = str1.size();
    int k = 0;
    // for (int i = size-1; i >= 0; i--)
    // {
    //     revstr[k]= str1[i];
    //     k++;
    // }
    // or
    for (int i = size-1; i >= 0; i--)
    {
        revstr.push_back(str1[i]);
    }
    cout<<revstr;
    
}