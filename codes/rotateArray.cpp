#include <bits/stdc++.h>
using namespace std;
void rotate(int arr[], int n)
{
    int newArr[n];
    newArr[0]=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if (i+1 < n)
        {
            newArr[i+1] = arr[i];
            
        }
    }
    newArr[0] = arr[n-1];
    for (int i = 0; i < n; i++)
    {
        std::cout << newArr[i]<<" ";
    }
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    rotate(arr,n);
    return 0;
    
}