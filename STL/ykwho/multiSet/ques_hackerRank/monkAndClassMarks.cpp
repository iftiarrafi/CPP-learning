/*
https://www.hackerearth.com/problem/algorithm/the-monk-and-class-marks/?fbclid=IwAR09BMLG-1NhqDlVQq0KIzSr8ZTgqrbJmdfnsXc7KnDiphgX5UmbFLoEYjE
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    map<int, vector<string>, greater<int>> m;
    for (int i = 0; i < n; i++)
    {
        string name;
        cin >> name;
        int number;
        cin >> number;
        m[number].push_back(name);
    }

    for (auto &it : m)
    {
        sort(it.second.begin(), it.second.end());
    }

    for (auto it : m)
    {
        for (auto item : it.second)
        {
            cout << item << " " << it.first << endl;
        }
    }
}
