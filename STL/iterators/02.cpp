#include<bits/stdc++.h>
using namespace std;
int main()
{
   vector<int > v  = {1,2,3,4,5};
   for(int value : v){
    cout << value << " " ;
   }
    cout << endl;
   //but here , value is copy on every element of v. if you increment/decrement value , then original elements of v will still be the same.
   
   //to ensure actual value just do the ref thing

   for( int &x : v){
    x ++ ;
    cout << x << " ";
   }
   cout << endl;

   //now
   vector<pair<int,int>> v_pair = {{1,2} ,{4,5} ,{6,7}};
   for(pair<int,int> &it : v_pair ){
    cout<< it.first << " " <<it.second << endl;
   }

}