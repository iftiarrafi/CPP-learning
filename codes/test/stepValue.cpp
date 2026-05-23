#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a >>b;
    int c;
    cin>> c;
    int n = c + 10;
    int arr1[n];
    int arr2[n];
    int d = a;
    for (int i = 0; i < n; i++)
    {
        arr1[i] = d;
        d = d + a;
    }
    int e = b;
    for (int i = 0; i < n; i++)
    {
        arr2[i] = e;
        e = e + b;
    }
    
}