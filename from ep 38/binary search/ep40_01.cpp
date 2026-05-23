#include<bits/stdc++.h>
using namespace std;
int main(){
    int n ; cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> v[i];
    }
    sort(v.begin() , v.end());


    int toFind ; cin >> toFind;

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


    if(v[low] == toFind){
        cout << "index of " << toFind << " = " << low << endl;
    }
    else if(v[high] == toFind){
        cout << "index of " << toFind << " = " << high << endl;
    }else{
        cout << "Not found" << endl;
    }
}
