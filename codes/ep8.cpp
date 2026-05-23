#include <bits/stdc++.h>
using namespace std;
void increment(int *x)
{
    *x = *x + 1;
    
}
int main()
{
    int x = 4;
    int *p_x = &x;
    cout << "Value of x : " << x << endl;
    cout << "Address of x : " <<  &x << endl;
    cout << "Address of x : " <<  p_x << endl;
    cout << "value in p_x : " <<  *p_x << endl;

    // *p_x = 5;
    // cout << x << endl;
    // cout <<  p_x + 1 << endl;

    int **p_p_x = &p_x;
    cout << "Address of p_x : " << &p_x << endl;
    cout << "Address of p_x : " << p_p_x << endl;
    cout << "Value in p_p_x : " << **p_p_x << endl;

    cout << "value *p_p_x : " << *p_p_x << endl;

    **p_p_x = 10;
    cout << "x : " << x << endl;

    // function call

    int num = 20;
    cout << "number : " << num << endl;
    increment(&num);
    cout << "number : " << num << endl;

    // array

    int arr[10];
    arr[0] = 2;
    arr[1] = 7;
    cout << arr << endl;
    cout << &arr[0] << endl;
    cout << &arr[1] << endl;

}