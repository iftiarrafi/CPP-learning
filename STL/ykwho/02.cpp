#include <bits/stdc++.h>
using namespace std;
void printSet(set<string> &m)
{
    for (auto it : m)
    {
        cout << it << endl;
    }
}
// n strings are given, show them in lexiographical order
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
    set<string> s;
    for (auto it : v)
    {
        s.insert(it);
    }
    printSet(s);
}