#include<bits/stdc++.h>
using namespace std;
int main(){

    // shob o(n) e hobe
    vector<int> v = {0,1,2,3,3,3,4,4,5,6,7,8};
    // int n ; cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     int x ; cin >> x;
    //     v.push_back(x);
    // }
    auto it = min_element(v.begin() +3 , v.end());
    int min_value = *it;
    cout << min_value << endl;

    auto it2 = max_element(v.begin() , v.end());
    int max_value = *it2;
    cout << max_value << endl;

    // sum of all the elements
    // last e initial value dite hoy. oitao jog hoge
    int sum = accumulate(v.begin() , v.end() , 0);
    cout << sum << endl;

    //kono shonkha koybar ase
    int ct = count(v.begin() , v.end() , 3);
    cout << "3 ase : " << ct << " bar" << endl;

    //kono elem er index
    auto it3 = find(v.begin() , v.end() , 2);
    if(it3 == v.end()){
        cout << "Not found" << endl;
    }else
    {
        cout << "found! which is : " << *it3 << endl;
    }

    //reversing
    vector<int> vec= {1,2,3,4,5,6,7};
    reverse(vec.begin() , vec.end());
    for(auto i : vec){
        cout << i << " ";
    }
    cout << endl;

    string s = "abcdefgh";
    reverse(s.begin() , s.end());
    cout << s << endl;


    string s2 = "abcdefgh";
    reverse(s2.begin() + 4 , s2.end());
    cout << s2 << endl;
}