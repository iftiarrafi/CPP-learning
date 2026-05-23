/*
lower bound
upper bound
*/
#include<bits/stdc++.h>
using namespace std;

int lower_bound(int toFind , int n , vector<int> &v){
    int high , low;
    low = 0;
    high = n - 1;
    

    while(high - low > 1){
        int mid = (low + high) / 2;
        if(v[mid] < toFind){
            low = mid + 1;
        }else
        {
            high = mid;
        }
    }


    if(v[low] >= toFind){
        return low;
    }
    else if(v[high] >= toFind){
        return high;
    }else{
        return -1;
    }

}

int upper_bound(int toFind , int n , vector<int> &v){

    int low =  0 ;
    int high = n - 1;
    int mid;
    while(high - low > 1){
        mid = (high + low) / 2;
        if(v[mid] <= toFind){
            low = mid + 1;
        }else
        {
            high = mid;
        }
    }

    if(v[low] > toFind){
        return low;
    }
    if (v[high] > toFind)
    {
        return high;
    }else
    {
        return -1;
    }
}

int main(){
    int n ; cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> v[i];
    }
    sort(v.begin() , v.end());


    int toFind ; cin >> toFind;

    cout << "lower bound(index) : " <<lower_bound(toFind , n , v) << endl;
    cout << "upper bound(index) : " <<upper_bound(toFind , n , v) << endl;

   
}
