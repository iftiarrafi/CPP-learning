#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
    string j;
    cin>>j;
    string s;
    cin>>s;
    int sizeJ = j.size();
    int sizeS = s.size();
    int count = 0;
    for (int i = 0; i < sizeS; i++)
    {
        for (int k = 0; k < sizeJ; k++)
        {
            if (s[i] == j[k])
            {
                count++;
                j[k] = '2';
                break;
            }
        }
    }
    // cout<<j<<endl;
    cout<<count<<endl;
        
    }
}