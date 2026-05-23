#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        stack<char> st;
        while (!st.empty())
        {
            st.pop();
        }

        int n = s.size();
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[')
            {
                st.push(s[i]);
            }
            else if (s[i] == ')' || s[i] == '}' || s[i] == ']')
            {

                // if (s[i] == ')' && st.top() == '(')
                // {
                //     // cout << st.top() << endl;
                //     st.pop();

                //     // cout << "ber hoise" << endl;
                // }
                // else if (s[i] == '}' && st.top() == '{')
                // {

                //     // cout << st.top() << endl;
                //     st.pop();
                //     // cout << "ber hoise" << endl;
                // }
                // else if (s[i] == ']' && st.top() == '[')
                // {

                //     // cout << st.top() << endl;
                //     st.pop();
                //     // cout << "ber hoise" << endl;
                // }
                if (!st.empty() && ((s[i] == ')' && st.top() == '(') ||
                                    (s[i] == '}' && st.top() == '{') ||
                                    (s[i] == ']' && st.top() == '[')))
                {
                    st.pop();
                }
                else
                {
                    st.push(s[i]);
                }
            }
        }

        if (st.empty())
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}