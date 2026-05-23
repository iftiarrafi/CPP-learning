#include <bits/stdc++.h>
using namespace std;
int isPrime(long long int n){
    bool flag = true;
    for (int i = 2; i < n/2; i++)
    {
        if (n % i == 0)
        {
            flag = false;
            break;
        }
    }
    if (flag == true)
    {
        return 1;
    }else
    {
        return 0;
    }
}
int main()
{
    string str;
    cin>>str;
    long long int size = str.size();
    long long int count = 0;
    long long int asc=0;
    for (int i = 0; i < size; i++)
    {
        asc = str[i];
        if (asc >= 97)
        {
            asc = asc - 32;
            count = count + asc;
            // std::cout << asc << std::endl;
            
        }else
        {
            asc = asc + 32;
            count = count - asc;
            // std::cout << asc << std::endl;
        }
        
        
        
    }
    std::cout << count << std::endl;
    if (count < 0)
    {
        std::cout << 0 << std::endl;
    }else
    {
        
    int result = isPrime(count);
    if (result == 1)
    {
        std::cout << 1 << std::endl;
    }else if (result == 0)
    {
        std::cout << 0 << std::endl;
    }
    }
    
    
}