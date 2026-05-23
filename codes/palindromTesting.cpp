#include <bits/stdc++.h>
using namespace std;
int main()
{
    // string str1;
    // cin>>str1;
    // string revStr;
    // int size = str1.size();
    // int k = 0;
    // int count = 0;
    // for (int i = size -1 ; i >= 0; --i)
    // {
    //     revStr.push_back(str1[i]);
    //     if (revStr[k] == str1[k])
    //     {
    //         count++;
    //     }


    // }

    // std::cout << revStr << std::endl;
    // if (count == size)
    // {
    //     std::cout << "Yes" << std::endl;
    // }else
    // {
    //     std::cout << "NO" << std::endl;
    // }

    //or
    string str1;
    cin>>str1;
    string revStr;
    int size = str1.size();
    for (int i = size -1 ; i >= 0; --i)
    {
        revStr.push_back(str1[i]);
        
    }
    // std::cout << revStr << std::endl;
    if (revStr == str1)
    {
        std::cout << "YES" << std::endl;

    }else
    {
        std::cout << "NO" << std::endl;
    }
    


}