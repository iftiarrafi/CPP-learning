//here's a code of calculation factorial of a number
//with t test cases
//with time complexity O(T)*O(N) = O(N^2)

// #include <bits/stdc++.h>
// using namespace std;
// const int M = 1e9 + 7;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;
//         long long fact = 1;
//         for (int i = 2; i <= n; i++)
//         {
//             fact = (fact*i) % M;
//         }
//         std::cout << fact << std::endl;
//     }
// }

//but same problem with O(N) complexity given below!!!!!
// pre computation
// optimised
#include<bits/stdc++.h>
using namespace std;
const int M = 1e9 + 7;
const int N = 1e5 + 10;
long long fact[N];
int main()
{
    fact[0] = fact[1] = 1;
    for (int i = 2; i <= N; i++)
    {
        fact[i] = i * fact[i-1];
    }
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        std::cout << fact[n] << std::endl;
        
    }
}