/*
https://www.hackerearth.com/practice/data-structures/trees/binary-search-tree/practice-problems/algorithm/monk-and-his-friends/?fbclid=IwAR1n1FJUNpWIeq7dHY-HytoqqE1nbK9gD4jMjI2UWGTPE8GF4kHROCb7ouA
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        multiset<long long> s;
        while (n--)
        {
            long long a;
            cin >> a;
            s.insert(a);
        }
        while (m--)
        {
            long long b;
            cin >> b;
            auto it = s.find(b);
            if (it != s.end())
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
                s.insert(b);
            }
        }
    }
}

// using map (ekta test case tle)

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, m;
//         cin >> n >> m;
//         map<long long, int> candies;
//         for (int i = 1; i <= n + m; i++)
//         {
//             if (i <= n)
//             {
//                 long long a;
//                 cin >> a;
//                 candies[a]++;
//             }
//             else
//             {
//                 long long a;
//                 cin >> a;
//                 auto it = candies.find(a);
//                 if (it != candies.end())
//                 {
//                     cout << "YES" << endl;
//                     candies[a]--;
//                 }
//                 else
//                 {
//                     cout << "NO" << endl;
//                     candies[a]++;
//                 }
//             }
//         }
//     }
// }