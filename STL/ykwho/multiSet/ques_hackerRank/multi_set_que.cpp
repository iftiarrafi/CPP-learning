#include <bits/stdc++.h>
// monk and magical candy bags
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int k;
        cin >> k;
        multiset<long long> s;
        for (int i = 0; i < n; i++)
        {
            long long x;
            cin >> x;
            s.insert(x);
        }
        long long total = 0;
        while (k--)
        {
            auto it = (--s.end());
            long long c = *it;
            total = total + c;
            s.erase(it);
            s.insert(c / 2);
        }
        cout << total << endl;
    }
}