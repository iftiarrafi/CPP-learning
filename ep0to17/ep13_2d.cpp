#include<bits/stdc++.h>
using namespace std;
const int N = 1e3+10;
int arr[N][N];
int ps[N][N];

int main(){
    int n ;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> arr[i][j] ;
            ps[i][j] = arr[i][j] + ps[i-1][j] + ps[i][j-1] - ps[i-1][j-1];
        }
        cout << endl;
    }

    int q ;
    cin >> q;
    int res = 0;
    while (q--)
    {
        int a ,b , c, d;
        cin >> a >> b >> c >> d;
        res = ps[c][d] - ps[a-1][d] - ps[c][b-1] + ps[a-1][b-1];
    std::cout << res << std::endl;
    }

}