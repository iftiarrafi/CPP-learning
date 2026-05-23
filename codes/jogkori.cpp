#include<iostream>
using namespace std;
int main()
{
    int a = 10;
    int b = 20;

    if (a>b)
    {
        cout << "a > b" <<endl;
    }else if ( b>a)
    {
        cout << "b > a" <<endl;
    }else if (b == a)
    {
        cout << "b equals a" <<endl;
    }

    return 0;
}