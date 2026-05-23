#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int revArr[n];
    int k = n;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        revArr[k-1] = arr[i];
        k--;
    }
    for (int i = 0; i < n; i++)
    {
       cout<<revArr[i]<<" ";
    }
    
    
}