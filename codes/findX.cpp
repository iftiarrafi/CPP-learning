#include <bits/stdc++.h>
using namespace std;
int findX(int arr[], int n, int x){
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            count++;
        }
        
    }
    return count;
}
int main()
{
    int n,x;
    cin>>n>>x;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int result  = findX(arr,n,x);
    std::cout << result << std::endl;
   
}