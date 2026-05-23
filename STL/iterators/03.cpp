#include<bits/stdc++.h>
using namespace std;
int main()
{
   auto a = 1;
   cout << a << endl;

//    vector<int> vec = {1,2,3,4,5,6,7};
//    vector<int> :: iterator it = vec.begin();
//    for (it = vec.begin(); it != vec.end(); ++ it)
//    {
//         cout << (*itx) << endl;
//    }
//    cout << endl;

   //instead
   vector<int> vec2 = {1,2,3,4,5,6,7};
   for (auto itx  = vec2.begin() ; itx != vec2.end()  ; ++itx)
   {
    cout << (*itx) << " ";
   }
   cout << endl;

   for(auto &i : vec2){
    cout << i << " ";
   }
   cout << endl;

   vector<pair<int,int>> v_pair = {{1,2} ,{4,5} ,{6,7}};
   for(auto &it : v_pair ){
    cout<< it.first << " " <<it.second << endl;
    }

    

}