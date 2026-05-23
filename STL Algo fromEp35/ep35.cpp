

// upper bound - > gives (pointer for array and iterator for vector) that specific element's upper elements
// lower bound - > gives that specific elements and upper elements
// must be sorted
//logn
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sort(arr, arr+n);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    int *ptr = lower_bound(arr , arr + n , 5);
    if (ptr == arr + n)
    {
        cout << "Not Found" << endl;
    }else
    {
        cout << (*ptr) << endl;
    }
    


    int *ptr2 = upper_bound(arr , arr + n , 4);
    if(ptr2 == arr + n){
        cout << "Not found " << endl;
    }
    else
    {
        cout << (*ptr2) << endl;
    }


    //works same for vector

    vector<int> v ={0,1,2,3,4,5,6,7};
    sort(v.begin() , v.end());

    auto it = lower_bound(v.begin() , v.end() , 4);
    if(it == v.end()){
        cout << "Not found" << endl;
    }else{
        cout << *it << endl;
    }

    auto it2 = lower_bound(v.begin() + 3 , v.end() , 4);
    if(it2 == v.end()){
        cout << "Not found" << endl;
    }else{
        cout << *it2 << endl;
    }


    auto it3 = upper_bound(v.begin() , v.end() , 4);
    if(it3 == v.end()){
        cout << "Not found" << endl;

    }else
    {
        cout << (*it3) << endl;
    }

    

}