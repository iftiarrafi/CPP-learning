#include <bits/stdc++.h>
using namespace std;
void printSet(set<string> &m)
{
    for (auto it : m)
    {
        cout << it << endl;
    }
}

// map theke value shoray dille only key thake, oi key diyei set hoy. sorted thake , unique thake
int main()
{
    set<string> s;
    s.insert("abc"); // log(n) but in unordered, it is O(1)
    s.insert("jkl");
    s.insert("mno");
    s.insert("mno"); // ekbar e 'mno' dhukbe
    s.insert("dfg");
    auto it = s.find("abc"); // log(n) but in unordered, it is O(1)
    if (it == s.end())
    {
        cout << "No found!";
    }
    else
    {
        cout << "Found" << endl;
        cout << (*it) << endl;
    }
    printSet(s);
    s.erase("dfg");
    cout << endl;
    printSet(s);
    auto x = s.find("mno");
    s.erase(x);
    cout << endl;
    printSet(s);
}