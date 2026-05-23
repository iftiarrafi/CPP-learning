#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,k;
    cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int p,q;
    int i = 0;
    p = i;
    q = (n-1);
    int ct = 0;
    for (int i = 0; i <= n/2; i++)
    {
        if (arr[p] + arr[q] == k)
        {
            ct++;
            p++;
            q--;
        }else if(arr[p] + arr[q] < k)
        {
            p++;
        }else if (arr[p] + arr[q] > k)
        {
            q--;
        }
    }
    std::cout << ct << std::endl;
    
    

}