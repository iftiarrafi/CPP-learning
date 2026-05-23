//brute force approach
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t ;
//     cin >> t;
//     while (t--)
//     {
//         int n , q ;
//         cin >> n >> q ;
//         int arr[n+10] ;
//         for (int i = 1; i <= n; i++)
//         {
//             cin >> arr[i];
//         }
//         while(q--)
//         {
//             int l , r ;
//             cin >> l >> r;
//             int gc = 0;
//             for (int i = 1; i <= l-1; i++)
//             {
//                 gc = __gcd(gc , arr[i]);
//             }
//             for (int i = r + 1; i <= n ; i++)
//             {
//                 gc = __gcd(gc , arr[i]);
//             }

//             cout << gc << endl;

//         }
//     }
// }

//pre computational
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t ;
//     cin >> t;
//     while (t--)
//     {
//         int n , q ;
//         cin >> n >> q ;
//         int arr[n+10] ;
       
//         for (int i = 1; i <= n; i++)
//         {
//             cin >> arr[i];
//         }
//         int forwardArr[n+10];
//         int backwardArr[n+10];
//         forwardArr[0] = backwardArr[n+1] =0;
//         int gc = 0 ;
//         for (int i = 1; i <= n; i++)
//         {
//             gc = __gcd(forwardArr[i-1] , arr[i]);
//             forwardArr[i] = gc ;
//         }
//         int gc1 = 0 ;
//         for (int i = n; i >= 1; i--)
//         {
//             gc1 = __gcd(backwardArr[i+1] , arr[i]);
//             backwardArr[i] = gc1;
//         }
//         while(q--)
//         {
//             int l , r ;
//             cin >> l >> r;
//             int gcFinal = 0;
//             gcFinal = __gcd(forwardArr[l-1] , backwardArr[r+1]);
//             cout << gcFinal << endl;
            
            

//         }
//     }
// }

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t ;
    cin >> t;
    while (t--)
    {
        int n , q ;
        cin >> n >> q ;
        int arr[n+10] ;
       
        for (int i = 1; i <= n; i++)
        {
            cin >> arr[i];
        }
        int forwardArr[n];
        int backwardArr[n];
        forwardArr[0] = backwardArr[n+1] = 0;
        
        int gc = 0 ;
        for (int i = 1; i <= n; i++)
        {
            gc = __gcd(forwardArr[i-1] , arr[i]);
            forwardArr[i] = gc ;
        }
        int gc1 = 0 ;
        for (int i = n; i >= 1; i--)
        {
            gc1 = __gcd(backwardArr[i+1] , arr[i]);
            backwardArr[i] = gc1;
        }
        while(q--)
        {
            int l , r ;
            cin >> l >> r;
            int gcFinal = 0;
            gcFinal = __gcd(forwardArr[l-1] , backwardArr[r+1]);
            cout << gcFinal << endl;
            
            

        }
    }
}