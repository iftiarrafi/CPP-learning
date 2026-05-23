#include<bits/stdc++.h>
using namespace std;
void func(int n){
    if(n == 0) return ;
    cout << n << endl;
    func(n-1);
}

void func2(int n){
    if(n == 0) return ;
    func2(n-1);
    cout << n << endl;
}
int main()
{
    func(5);
    cout << endl;
    func2(5);
}