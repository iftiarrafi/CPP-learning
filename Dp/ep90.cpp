//calculate fobinacci using recursion
//TC O(2^n)
// #include<bits/stdc++.h>
// using namespace std;
// int fib(int n)
// {
//     if(n == 0) return 0;
//     if(n == 1) return 1;
//     return fib(n-1) + fib(n-2);
// }
// int main()
// {
//     int n ; 
//     cin >> n;
//     cout << fib(n) << endl;
// }

//
//calculate fobinacci using dp
//Top Down Approach
//TC O(n)
// https://www.youtube.com/watch?v=u7DdPBAJttU&list=PLauivoElc3gimdmLcIIpafEkzGs4tCQmi&index=2
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int dp[N];
int fib(int n)
{
    if(n == 0) return 0;
    if(n == 1) return 1;

    if(dp[n] != -1) return dp[n];

    return dp[n] =  fib(n-1) + fib(n-2);
}
int main()
{
    memset(dp , -1 , sizeof(dp));
    int n ; 
    cin >> n;
    cout << fib(n) << endl;
}