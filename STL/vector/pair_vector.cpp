#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<int , string> p;
    //p = make_pair(2,"abc");
    //or
    p = {2,"abcd"};
    cout << p.first << " "<<p.second  << endl;

    int a[] = {1,2,3};
    int b[] = {4,5,6};
    pair <int ,int > p_array[3];
    p_array[0] = {1,4};
    p_array[1] = {2,5};
    p_array[2] = {3,6};
    for (int i = 0; i < sizeof(p_array)/sizeof(p_array[0])  ; i++)
    {
        cout << p_array[i].first << " " <<p_array[i].second << endl; 
    }
    swap(p_array[0] , p_array[2]);
    std::cout << "after swapping" << std::endl;
    for (int i = 0; i < sizeof(p_array)/sizeof(p_array[0])  ; i++)
    {
        cout << p_array[i].first << " " <<p_array[i].second << endl; 
    }


}