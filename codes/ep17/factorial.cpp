#include<bits/stdc++.h>
using namespace std;


// fact(n) = fact(n-1) * n;
//recursion korte gele alwayss age funcion ta
//mathay set korbo
int factorial(int n){
    if( n == 0 ) return 1;
    return factorial(n-1) * n ;
}
int main()
{
   int n ; cin >> n;
   int res = factorial(n);
   cout << res << endl;
}