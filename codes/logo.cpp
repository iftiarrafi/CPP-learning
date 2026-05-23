#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
    int n;
    cin>>n; 
    string arr[n];
    
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin>>arr[i][j];
        }
    }
    
    bool rowOk = true;
    bool colOk = true;
    //row check
    for (int i = 0; i < n; i++)
    {
        bool flag = true;
        for (int j = 0; j < n/2; j++)
        {
            if (arr[i][j]==arr[i][n-1-j])
            {
                flag = true;
            }else
            {
                flag = false;
                break;
            }
        }
        if(!flag){
            rowOk= false;
            break;
        }
    }
    
    //col check
    for (int i = 0; i < n; i++)
    {
        bool flag = true;
        for (int j = 0; j < n/2; j++)
        {
            if (arr[j][i]==arr[n-1-j][i])
            {
                flag = true;
            }else
            {
                flag = false;
                break;
            }
        }
        if(!flag){
            colOk= false;
            break;
        }
    }
    // std::cout << colOk << std::endl;
    // std::cout << rowOk << std::endl;
    if (colOk && rowOk)
    {
        std::cout << "YES" << std::endl;
    }else
    {
        std::cout << "NO" << std::endl;
    }
    }


}