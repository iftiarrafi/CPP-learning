#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<< 7/2*3 <<endl;//9
    cout<< 3*7/2 <<endl;//10


    // -10^9 < int < 10^9
    // -10^12 < long int < 10^12
    // -10^18 < long long int < 10^18

    int p = 100000;
    int q = 100000;
    cout<<p*q<<endl;//error value<1410065408)
    long long int r = p*1LL*q;
    cout<<r<<endl;//10000000000


    double x = 100000;
    double y = 100000;
    double z = x*y;
    cout<<z<<endl; //1e+010
    cout<<fixed<<z<<endl;//10000000000.000000
    cout<<fixed<< setprecision(0) << z << endl;//10000000000
    // 1e24 = 10^24
}