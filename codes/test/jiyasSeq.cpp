#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        long long int count = 1;
        for (int i = 0; i < n; i++)
        {
            count = count * arr[i];
        }
        long long int lsb = count%10;
        if (lsb == 2 || lsb == 3 || lsb == 5)
        {
            std::cout << "YES" << std::endl;
        }else
        {
            std::cout << "NO" << std::endl;
        }
    }
}