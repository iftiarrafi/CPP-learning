#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n = 6;
    int arr[n] = {1,2,3,4,5,6,7,8};
    int max_elem = *max_element(arr , arr + n);
    cout << max_elem << endl;
    int min_elem = *min_element(arr , arr + n);
    cout << min_elem << endl;


    int sum = accumulate(arr , arr + n , 0);
    cout << "sum of all number : " << sum << endl;


    int ct = count(arr , arr + n , 2);
    cout << " 2 ase : " << ct << endl;

    auto it = find(arr , arr + n , 2);
    if(it != arr + n){
        cout << "Found" << endl;
    }else{
        cout << "not found" << endl;
    }

    reverse(arr,arr+n);
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << " " ;
    }
    cout << endl;

    
}