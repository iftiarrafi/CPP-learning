#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    getline(cin ,str);
    int size  = str.size();
    for (int i = 0; i < size; i++)
    {
        if (str[i] == 32)
        {
            cout<<endl;
        }else
        {
            str[i] = toupper(str[i]);
            cout << str[i];
        }
    }
    
}