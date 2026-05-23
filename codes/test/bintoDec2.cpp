#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    
    int t;
    cin>>t;
    while(t--)
    {
    long long int n;
    cin>>n;
    string str;
    cin>>str;
    long long int count = 0;
    long long int k = 0;
    int i;
    for (i = n-1; i >= 0; i--)
    {
        if (str[i] == '1')
        {
            count = count + pow(2,k)*1;
            k++;
            
        }else if (str[i] == '0')
        {
            
            k++;
        }
    }
    std::cout << count << std::endl;
    }
   
}