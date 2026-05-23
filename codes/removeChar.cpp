#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str1;
    cin>>str1;
    string str2;
    cin>>str2;
    string newStr;
    int sizeStr1 = str1.size(); 
    int sizeStr2 = str2.size(); 

    for (int i = 0; i < sizeStr2; i++)
    {
        for (int j = 0; j < sizeStr1; j++)
        {
            if (str2[i]==str1[j])
            {
                str1[j]='2';
            }
        }
    }
    for (int i = 0; i < sizeStr1; i++)
    {
        if (str1[i]!='2')
        {
            std::cout << str1[i];
        }
    }
    
}