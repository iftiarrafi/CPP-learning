#include<bits/stdc++.h>
using namespace std;
void print(unordered_map<int , string> &m){
    for(auto &it : m) {
        cout << it.first << " " << it.second << endl;
    }
    cout << endl;
}
int main(){
   unordered_map<int , string> m;
   m[1] = "Hello" ; // O(1) inserting and accessing
   m[4] = "world" ;
   m[7] = "from" ;
   m[2] = "SP" ;
   m[9] = "C++" ;
   // output random order
   /*
   9 C++
    1 Hello
    4 world
    7 from
    2 SP
   */
   auto it = m.find(2); // O(1)
   
   print(m);
}