#include<bits/stdc++.h>
using namespace std;


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int hashArr[26] = {0};
        int flag = 0;
        string s;
        cin >> s;
        for (int i = 0; i < s.size(); i++)
        {
            ++hashArr[s[i]-'a'];        
        }
        for (int i = 0; i < 26; i++)
        {
            if (hashArr[i] >= 2)
            {
                flag = 1;
            }
        }
        if (flag == 1)
        {
            std::cout << "Yes" << std::endl;
        }else
        {
            std::cout << "No" << std::endl;
        }
    }
    

}