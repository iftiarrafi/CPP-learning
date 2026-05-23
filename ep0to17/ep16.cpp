//https://www.youtube.com/watch?v=zwlCeWUGlE0&list=PLauivoElc3ggagradg8MfOZreCMmXMmJ-&index=23
//brute force method
// my solution for string if it is palindrome or not
// #include<bits/stdc++.h>
// using namespace std;
// const int N = 1e7 + 10;
// int arr[N];
// int main()
// {
//     string s;
//     cin >> s;
//     for (int i = 0; i < s.length(); i++)
//     {
//         int k = s[i] ;
//         arr[k] ++;
//     }
//     int ct = 0;
//     for (int i = 97; i <= 123; i++)
//     {
//         if(arr[i] % 2 != 0) ct++;
//     }

//     if(ct>1){
//         cout<<"No" <<endl;
//     }else{
//         std::cout << "Yes" << std::endl;
//     }
    
// }

//cp luv brute force solve of actual problem
// #include<bits/stdc++.h>
// using namespace std;
// const int N = 1e7 + 10;

// int main()
// {
//     int t ; cin >> t;
    
//     while (t--)
//     {
//         int n , k ; cin >> n >> k;
//         string s;
//         cin >> n;

//         while(k--)
//         {
//             int l , r ;
//             cin >> l >> r ;
//             int hsh[26];
//             for (int i = 0; i < 26; i++)
//             {
//                 hsh[i] = 0;
//             }
//             l--;
//             r--;
//             for (int i = l; i <= r; i++)
//             {
//                 hsh[s[i] - 'a'] ++ ;
//             }
//             int ctOdd = 0;
//             for (int i = 0; i < 26; i++)
//             {
//                 if (hsh[i] % 2 != 0)
//                 {
//                     ctOdd ++ ;
//                 }
//             }
//             if (ctOdd> 1)
//             {
//                 std::cout << "No" << std::endl;
//             }else
//             {
//                 std::cout << "Yes" << std::endl;
//             }
//         }

//     }
// }

//now same problem solution optimizly
//my same solution but bujhte shibudha is at ep16test.cpp

#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int hsh[N][26];
int main()
{
    int t ; cin >> t ;
    while (t--)
    {
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; i < 26; i++)
            {
                hsh[i][j] = 0;
            }
            
        }

        int n ,  q;
        cin >> n >> q;
        string s;
        cin >> s;
        for (int i = 0; i < n; i++)
        {
            hsh[i+1][s[i] - 'a'] ++;
        }
        for (int i = 0; i < 26; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                hsh[j][i] = hsh[j][i]  + hsh[j-1][i];
            }
        }
        while(q--)
        {
            int l ,r ;
            cin >>l >> r;
            int oddCt = 0;
            for (int i = 0; i < 26; i++)
            {
                int charCt = hsh[r][i] - hsh[l-1][i];
                if (charCt % 2 != 0)
                {
                    oddCt++;
                }
            }

            if (oddCt>1)
            {
                std::cout << "No" << std::endl;
            }else
            {
                std::cout << "Yes" << std::endl;
            }
        }
    }
}
