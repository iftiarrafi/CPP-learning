#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<int, string> m;
    m[1] = "abc";
    m[5] = "jkl";
    m[3] = "mno";
    m[4];
    m[3] = "koko";

    cout << endl;
    m.insert({2, "ghj"});
    for (auto &it : m)
        cout << it.first << " " << it.second << endl;

    map<string, int> m1;
    m1.insert({"a", 100});
    m1.insert({"c", 200});
    m1.insert({"b", 500});
    m1["e"];

    for (auto &it : m1)
        cout << it.first << " " << it.second << endl;
}