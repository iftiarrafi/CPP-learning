#include <bits/stdc++.h>
using namespace std;
int main()
{
    map<pair<string, string>, vector<int>> m;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string fn, ln;
        int ct;
        cin >> fn >> ln >> ct;
        for (int j = 0; j < ct; j++)
        {
            int x;
            cin >> x;
            m[{fn, ln}].push_back(x);
        }
    }

    for (auto it : m)
    {
        cout << it.first.first << " " << it.first.second << " :";

        for (auto item : it.second)
        {
            cout << item << " ";
        }
        cout << endl;
    }
    // or
    for (auto &it : m)
    {
        auto &full_name = it.first;
        auto &list = it.second;
        cout << full_name.first << " " << full_name.second << ": ";
        for (auto item : list)
        {
            cout << item << " ";
        }
        cout << endl;
    }
}
