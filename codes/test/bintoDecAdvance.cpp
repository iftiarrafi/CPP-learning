#include<bits/stdc++.h>
using namespace std;
    
#define ll long long
#define endl '\n'
const int N = 1e6 + 7;

ll bintodeci(string s){
    ll ans = 0, pow = 1;
    for(int i = s.size() - 1; i >= 0; i--){
        ans += (s[i] - '0') * 1ll * pow;
        pow *= 2;
    }
    return ans;
}
    
int main(){
    
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;

        cout << bintodeci(s) << endl;
    }
}