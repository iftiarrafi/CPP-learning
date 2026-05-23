#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+ 10;
int hsh[26][N];
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        for (int i = 0; i < 26; i++)
        {
            for (int j = 0; j < N; j++)
            {
                hsh[i][j] = 0;
            }
        }
        int n , k;
        cin >> n >>  k;
        string s;
        cin >> s;
        for (int i = 0; i < n; i++)
        {
            hsh[s[i] - 'a'][i] ++ ;
        }
        for (int i = 0; i < 26; i++)
        {
            for (int j = 0; j < n; j++)
            {
                hsh[i][j] += hsh[i][j-1];
            }
        }
        while (k--)
        {
            int l , r;
            cin >> l >> r;
            l-- ; r--;
            int oddCt = 0 ;
            for (int i = 0; i < 26; i++)
            {
                int charCt = hsh[i][r] - hsh[i][l-1];
                if (charCt % 2 != 0)
                {
                    oddCt ++ ;
                }
            }

            if (oddCt > 1)
            {
                std::cout << "No" << std::endl;
            }else
            {
                std::cout << "Yes" << std::endl;
            }

        }
    }
}






























// #include<bits/stdc++.h>
// using namespace std;
// const int N =1e5+10;
// int hsh[N][26];
// int main()
// {
//     int t ;
//     cin >> t;
//     while (t--)
//     {
//         for (int i = 0; i < N; i++)
//         {
//             for (int j = 0; i < 26; i++)
//             {
//                 hsh[i][j] = 0;
//             }
//         }
//         int n , k;
//         cin >> n >> k;
//         string s;
//         cin >> s;
//         for (int i = 0; i < n; i++)
//         {
//             hsh[i+1][s[i] - 'a'] ++;
//         }
//         for(int i = 1 ; i <= 26 ; i++){
//             for (int j = 0; j < n; j++)
//             {
//                 hsh[j][i] += hsh[j-1][i];
//             }
//         }

//         while (k--)
//         {
//            int l , r;
//            cin >> l >> r;
//            int oddCt = 0;
//            for (int i = 0; i < 26; i++)
//            {
//                 int charCt = hsh[r][i] - hsh[l-1][i];
//                 if (charCt % 2 != 0)
//                 {
//                     oddCt++;
//                 }
//            }

//            if (oddCt > 1)
//            {
//             std::cout << "No" << std::endl;
//            }else
//            {
//             std::cout << "Yes" << std::endl;
//            }

//         }
//     }
// }