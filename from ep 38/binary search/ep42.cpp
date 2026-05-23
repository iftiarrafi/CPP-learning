/*
square root or nth root
*/

// square root
// #include<bits/stdc++.h>
// using namespace std;
// double ep = 1e-6;
// int main(){
//     double x; cin >> x;
//     double low = 1 , high = x , mid;
//     while(high - low > ep){
//         mid = (low + high)/2;
//         if(mid*mid < x){
//             low = mid;
//         }else
//         {
//             high = mid;
//         }
//     }
//     cout << low << endl;
// }

// nth root
#include<bits/stdc++.h>
using namespace std;
double ep = 1e-6;

double func(int mid , int n ){
   double ans = 1;
   for(int i = 1 ; i <= n ; i ++){
    ans = ans*mid;
   }
   return ans;
}

int main(){
    double x; cin >> x;
    int n ; cin >> n;
    double low = 1 , high = x , mid;
    while(high - low > ep){
        mid = (low + high)/2;
        if(func(mid , n) < x){
            low = mid;
        }else
        {
            high = mid;
        }
    }
    cout << low << endl;
}

