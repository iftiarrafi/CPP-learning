#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int arr[N];
int sumArr[N];
int main(){
    int n;
    cin >>n;
    
    
    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
        sumArr[i] = sumArr[i-1] + arr[i];
        // if (i == 0)
        // {
        //     sumArr[0] = arr[i];
        // }else
        // {
            
        // }
    }

    int q;
    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        int l , r;
        cin >> l >> r ;
        std::cout << sumArr[r] - sumArr[l-1] << std::endl;
    }
}