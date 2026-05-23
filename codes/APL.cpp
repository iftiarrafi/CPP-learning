#include <bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cin>>str;
    int size = str.size();
    string newStr;
    int Acount = 0;
    for (int i = 0; i < size; i++)
    {
        if (str[i] == 'A')
        {
            Acount++;
        }

        if (str[i]=='L')
        {
            newStr[i] = 'L';
        }else
        {
            newStr[i] = '0';
        }

    }
   
    int Lcount=0;
    for (int i = 0; i < size; i++)
    {
        if (newStr[i]=='L')
        {
            Lcount++;
            if (Lcount == 3)
            {
                break;
            }
        }else
        {
            Lcount = 0;
        }
    }
    if (Acount<2 && Lcount<3)
    {
        cout<< true <<endl;
    }else
    {
        cout<< false <<endl;
    }
}