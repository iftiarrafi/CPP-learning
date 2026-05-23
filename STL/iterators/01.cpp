#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int > v = {1,2,3,4,5};
    vector<int> ::iterator it = v.begin();
    cout<<*it<<endl;
    std::cout << "looping" << std::endl;
    for (it = v.begin() ; it<v.end() ; ++it)
    {
        cout << *(it) <<endl;
    }
    
    vector<pair<int,int>> v2 = {{1,2} , {4,5} , {6,7}};
    vector<pair<int,int>> :: iterator it2 = v2.begin();
    for (it2 = v2.begin()  ; it2!= v2.end() ; ++it2)
    {
        cout<< (*it2).first <<" "<<(*it2).second <<endl;
    }
    for (it2 = v2.begin()  ; it2!= v2.end() ; ++it2)
    {
        cout<< (it2 -> first) <<" "<< (it2 -> second)<<endl;
    }
}