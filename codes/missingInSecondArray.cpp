#include<bits/stdc++.h>
using namespace std;
void display(vector<long long> &v){
    for (int i = 0; i < v.size(); i++)
    {
        std::cout << v[i] << std::endl;
    }
}
int main()
{
    int n;
    cin>>n;
    int m;
    cin>>m;
    int A[n];
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    int B[m];
    for (int i = 0; i < m; i++)
    {
        cin >> B[i];
    }
    unordered_set<int> s;

    for (int i = 0; i < m; i++)
    {
        s.insert(B[i]);
    }

    vector <long long> ans;

    for (int i = 0; i < n; i++)
    {
        if(s.find(A[i]) == s.end() ){
            ans.push_back(A[i]);
        }
    }
    for (int i = 0; i < ans.size(); i++)
    {
        std::cout << ans[i] << " " ;
    }

    
}