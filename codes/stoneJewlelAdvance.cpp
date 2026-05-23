#include <bits/stdc++.h>
#include <set>
using namespace std;
int JewelinStone(string jewel , string stone){
    unordered_set<char> jewelSet;
    for(char c : jewel){
        jewelSet.insert(c);
    }
    int count = 0;
    for(char c : stone){
        if (jewelSet.find(c)!= jewelSet.end())
        {
            count++;
        }
    }
    return count;
}
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        string jew;
        cin>>jew;
        string sto;
        cin>>sto;
        int count = JewelinStone(jew,sto);
        std::cout << count << std::endl;

    }
}