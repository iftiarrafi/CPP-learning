#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;  // 10
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    // now lets sort this array
    // sort(arr,arr + n)
    // we know arr means array's 1st index(arr = arr[0]) and   ,last index n-1 but dite hobe er porer ta,which is arr+n


    // sort(arr, arr + n);
    // // basically jekhane theke shuru and jekhane shesh tar porer address
    // for (int i = 0; i < n; i++)
    // {
    //     cout << arr[i] << endl;
    // }


    sort(arr + 2, arr + n);  //nlogn
    // basically jekhane theke shuru and jekhane shesh tar porer address
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << endl;
    }
}
