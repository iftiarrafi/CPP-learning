#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long int n,k;
    cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int i = 0 ;
    int p = 0 ;
    int q = n - 1 ;
    int flag = 0;
    for (int i = 0 ; i < n; i++)
    {
        int ans = arr[p] + arr[q];
        if (ans == k)
        {
            flag = 1 ; 
            break ;
        }else if ( ans < k)
        {
            p++;
        }else if ( ans > k )
        {
            q--;
        }
    }
    if (flag == 1)
    {
        std::cout << "YES" << std::endl;
    }else if(flag == 0)
    {
        std::cout << "NO" << std::endl;
    }
    
    

}