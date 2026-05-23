#include <bits/stdc++.h>
using namespace std;
// given n strings and q queries. in each query
// a string is given,
// show is that string is present in 'strings' or not
int main()
{
    int n;
    cin >> n;
    vector<string> v;
    for (int i = 0; i < n; i++)
    {
        string str;
        cin >> str;
        v.push_back(str);
    }
    unordered_set<string> s; // using unordered because it cause o(1) to find and insert
    for (auto it : v)
    {
        s.insert(it);
    }
    int q;
    cin >> q;
    while (q--)
    {
        string str;
        cin >> str;
        auto it = s.find(str);
        if (it != s.end())
            cout << "Present" << endl;
        else
            cout << "Not Present" << endl;
    }
}