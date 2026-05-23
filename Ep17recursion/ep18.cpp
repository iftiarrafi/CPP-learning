// sum of array using resursion
// #include<bits/stdc++.h>
// using namespace std;
// int ArraySum(int n ,int arr[])
// {   
//     if(n < 0) return 0;
//     return ArraySum(n-1 , arr) + arr[n];
// }
// int main()
// {
//     int n = 5 ;
//     int arr[5] = {1,2,3,4,5} ;
//     cout << ArraySum(n-1 , arr) << endl;
// }

// sum of digit using resursion
#include<bits/stdc++.h>
using namespace std;
int digitSum(int n)
{  if(n == 0) return 0; 
   return digitSum(n/10) + (n % 10);
}
int main()
{
    int n = 42 ;
    cout << digitSum(n) << endl;
}