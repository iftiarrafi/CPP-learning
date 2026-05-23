#include <bits/stdc++.h>
using namespace std;
void printSet(unordered_set<string> &m)
{
    for (auto it : m)
    {
        cout << it << endl;
    }
}

// map theke value shoray dille only key thake, oi key diyei set hoy. sorted thake , unique thake
int main()
{
    unordered_set<string> s;
    s.insert("abc"); //  O(1)
    s.insert("jkl");
    s.insert("mno");
    s.insert("mno"); // ekbar e 'mno' dhukbe
    s.insert("dfg");
    auto it = s.find("abc"); //  O(1)
    if (it == s.end())
    {
        cout << "No found!";
    }
    else
    {
        cout << "Found" << endl;
    }
    printSet(s);
}