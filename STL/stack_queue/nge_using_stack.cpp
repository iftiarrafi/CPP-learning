#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    vector<int> res(n, 0);
    stack<int> st;
    for (int i = 0; i < n; i++)
    {
        if (!st.empty() && v[i] > st.top())
        {
            while ((!st.empty()) && (v[i] > st.top()))
            {
                auto it = find(v.begin(), v.end(), st.top());
                int index = distance(v.begin(), it);
                res[index] = v[i];
                st.pop();
            }
            st.push(v[i]);
        }
        else
        {
            st.push(v[i]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (res[i] == 0)
            res[i] = -1;
    }
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " " << res[i] << endl;
    }
}
