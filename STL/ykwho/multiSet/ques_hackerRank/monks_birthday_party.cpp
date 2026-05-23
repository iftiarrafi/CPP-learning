/*
https://www.hackerearth.com/problem/algorithm/monks-birthday-party/?fbclid=IwAR3COuGp9LqoHKWOnfS-duVdKrF0Vx5shbCbGeiWqSgkdoA2z9926vNy5Ew
*/
// with set
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        set<string> names;
        for (int i = 0; i < n; i++)
        {
            string str;
            cin >> str;
            names.insert(str);
        }
        for (auto it : names)
        {
            cout << it << endl;
        }
    }
}

// with map
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;
//         map<string, int> m;
//         for (int i = 0; i < n; i++)
//         {
//             string str;
//             cin >> str;
//             m[str]++;
//         }
//         for (auto it : m)
//         {
//             cout << it.first << endl;
//         }
//     }
// }