#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str1;
    cin>> str1;
    string str2;
    cin>> str2;
    cout<< str1.size()<<" "<<str2.size()<<endl;
    cout<<str1+str2<<endl;

    char temp1 = str1[0];
    char temp2 = str2[0];

    str1[0] = temp2;
    str2[0] = temp1;

    cout<<str1<<" "<<str2<<endl;
    return 0;
}