#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> res;
    int max = arr[n - 1];

    for (int i = n - 1; i >= 0; i--)
    {
        if (i == n - 1)
        {
            res.push_back(-1);
        }
        else
        {
            if (arr[i] <= arr[i + 1])
            {
                res.push_back(max);
            }
            else
            {
                res.push_back(max);
                max = arr[i];
            }
        }
    }

    reverse(res.begin(), res.end());

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " " << res[i] << endl;
    }
}
