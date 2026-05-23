#include <bits/stdc++.h>
using namespace std;
void printSet(multiset<string> &m)
{
    for (auto it : m)
    {
        cout << it << endl;
    }
}

// in multiset , it uses red-black tree so every op is O(log(n))
int main()
{
    multiset<string> s;
    s.insert("abc"); //   O(log(n))
    s.insert("jkl");
    s.insert("mno");
    s.insert("mno"); // ekhane abar dhukbe problem nai
    s.insert("dfg");
    auto it = s.find("mno"); //  O(log(n)) , first mno nibe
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