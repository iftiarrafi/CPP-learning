#include<bits/stdc++.h>
using namespace std;
int main()
{
    //but for map and set, syntex is changed
    int n ; cin >> n;
    set<int> s;
    for (int i = 0; i < n; i++)
    {
        int x ; cin >> x;
        s.insert(x);
    }

    auto it = s.lower_bound(5);
    cout << (*it ) << endl;
    auto it2 = s.upper_bound(5);
    cout << (*it2 ) << endl;




    //map
    // map er khetre KEY er upor kaj hoy
    int m ; cin >> m;
    map<int , int> mp;
    for (int i = 0; i < m; i++)
    {
        int x ; cin >> x;
        mp[x] ++ ;
    }

    auto it3 = mp.lower_bound(6);
    cout << it3->first << endl;
    auto it4 = mp.upper_bound(5);
    cout << it4->first << endl;
}