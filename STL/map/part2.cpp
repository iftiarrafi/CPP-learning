#include<bits/stdc++.h>
using namespace std;
void print(map<int , string> &m){
    for(auto &it : m) {
        cout << it.first << " " << it.second << endl;
    }
    cout << endl;
}
int main(){
   map<int , string> m;
   m[1] = "hgf"; //Ologn
   m[2] = "zlk";
   m[3] = "vcx";
   m[4] = "mnb";


   auto it = m.find(5); //Ologn
   // jodi na pay tahole e.end() pathay
   if(it == m.end()) cout << "No item found" <<endl;
   else {cout << (*it).first << " " << (*it).second << endl;}

   m.erase(3);
   print(m);
}