//array manipulation //pre computation
//problem
//https://www.hackerrank.com/challenges/crush/problem
//brute force 

// #include<bits/stdc++.h>
// using namespace std;
// const int N = 1e7 + 10;
// long long int arr[N];
// int main()
// {
//     int n , m; 
//     cin >> n >> m;
//     while(m--){
//         int a , b, d ;
//         cin >> a >> b >> d;
//         for (int i = a; i <= b; i++)
//         {
//             arr[i] = arr[i] + d;
//         }
//     }
//     long long int max = -1;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > max)
//         {
//             max = arr[i];
//         }
//     }
//     cout  << max << endl;
// }

//pre computational way
// https://www.youtube.com/watch?v=4wqDE1zNUwc&list=PLauivoElc3ggagradg8MfOZreCMmXMmJ-&index=22
#include<bits/stdc++.h>
using namespace std;
const int N = 1e7 + 10;
long long int arr[N];
int main()
{
    int n , m; 
    cin >> n >> m;
    while(m--){
        int a , b, d ;
        cin >> a >> b >> d;
        arr[a] = arr[a] + d;
        arr[b+1] = arr[b+1] - d;
    }
    for (int i = 1; i <= n; i++)
    {
        arr[i+1] +=  arr[i]; 
    }
    long long int max = -1;
    for (int i = 1; i <= n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    cout  << max << endl;
}