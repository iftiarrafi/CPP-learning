// array input nao , q ta test case chalao, proti test
//case e ekta kore number niye oi number array te koybar ase
// print kore dekhao
// 1<= N <= 10^5
// 1<= Q <= 10^5
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     int q;
//     cin >> q;
//     while (q--)
//     {
//         int x ;
//         cin >> x;
//         int ct = 0;
//         for (int i = 0; i < n; i++)
//         {
//             if (arr[i] == x)
//             {
//                 ct ++;
//             }
//         }
//         std::cout << ct << std::endl;
//     }
// }

// O(N) + O(q)*O(N) = O(N^2) ,so 1 sec e 10^10 iteration choltese so cholbena
// 1sec e highest 10^7 iteration cholte pare

// but watch this
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int hashArr[N] ; // auto shob element 0 hobe
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        hashArr[arr[i]]++;
    }
    int q ;
    cin >> q;
    while (q--)
    {
        int x ;
        cin >> x ;
        std::cout << hashArr[x] << std::endl;
    } 
}

//now time complexity O(N) + O(q)*O(1) = O(N)
// eta 10^5 iteration so pass hoye jabe
//this is hashing