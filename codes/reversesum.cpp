#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        int newn = n;
        int count = 1;
        int m = 1;
        while (m)
        {
            m = n/10;
            if (m>0)
            {
                n=n/10;
                count++;
                m=1;
            }else
            {
                m=0;
            }
        }
        // std::cout << count << std::endl;
        int arr[count];
        int k = 1;
        int j = 0;
        int pp;
        while (k)
        {
            int jk = newn/10;
            if (jk == 0)
            {
                k=0;
            }else
            {
                pp = newn%10;
                arr[j] = pp;
                newn = newn/10;
                j++;
                k=1;
                
            }

        }
        for (int i = 0; i < count; i++)
        {
            std::cout << arr[i];
        }
        
    }
}