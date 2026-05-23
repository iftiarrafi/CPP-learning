#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long int n,rem;
        cin >> n;
        int rev=0;
        while (n)
        {
            rem = n % 10;
            n = n / 10;
            rev = (rev*10)+rem;

        }
        cout<<rev<<endl;
    }
    return 0;
}