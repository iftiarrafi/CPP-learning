// brute force
// #include<bits/stdc++.h>
// using namespace std;
// const int x = 1e5+10;
// int arr[x];

// int func(int i){
//     if(i == 0) return 0;
//     int cost = INT_MAX ;
//     //way 1
//     cost = min(cost ,  abs(arr[i] - arr[i-1]) + func(i -1 ));
//     //way 2
//     if(i > 2)
//     cost = min(cost , abs(arr[i] - arr[i-2]) + func(i-2) );
//     return cost;
// }
// int main()
// {
//     int n ;
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     cout << func(n-1) << endl;
// }

// using dp
#include<bits/stdc++.h>
using namespace std;
const int x = 1e5+10;
int arr[x];
int dp[x];

int func(int i){
    if(i == 0) return 0;
    if(dp[i] != -1) return dp[i];
    int cost = INT_MAX ;
    //way 1
    cost = min(cost ,  abs(arr[i] - arr[i-1]) + func(i -1 ));
    //way 2
    if(i > 2)
    cost = min(cost , abs(arr[i] - arr[i-2]) + func(i-2) );
    return dp[i] =  cost;
}
int main()
{
    memset(dp,-1,sizeof(dp));
    int n ;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << func(n-1) << endl;
}