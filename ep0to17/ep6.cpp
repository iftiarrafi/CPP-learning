#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i : arr){
        cin>> arr[i];
    }
    for (int i : arr){
        i = i+ 1;
        std::cout << i << std::endl;
    }
    
}