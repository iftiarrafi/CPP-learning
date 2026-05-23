#include <bits/stdc++.h>
using namespace std;
void increment(int &n , int n1)
{
    n++;
    n1++;
}
void arrfunc ( int a[]){
    a[0] = 10;
}
void swap(int &x , int &y){
    int temp = x;
    x = y;
    y = temp;
}

void stringFunc(string &s)
{
    s = "helloRafi";
}
void twoDfunc(int arr[][20]){
    arr[0][0] = 105;
}
int main()
{
    int a = 3 , b = 3;
    cout << a <<" "<< b << endl; //3 3
    increment(a , b);
    cout << a <<" "<< b << endl; //4 3
    std::cout << "swapping by pass by ref" << std::endl;
    int p = 100 , q = 200;
    cout << p << " " << q << endl; // 10 20 
    swap (p ,q);
    cout << p << " " << q << endl;

    //in built functions
    int x =30 , y = 40;
    swap(x,y);
    std::cout << x << " " << y << std::endl;
    std::cout << max(x,y) << std::endl;
    std::cout << min(x,y) << std::endl;

    string str = "helloWorld";
    std::cout << str << std::endl;
    stringFunc(str);
    std::cout << str << std::endl;

    //but it doesnot work for arrays. in array
    // it always pass by ref automatic
    std::cout << "<---array-->" << std::endl;
    int arr[10];
    arr[0] = 5;
    std::cout << arr[0] << std::endl;
    arrfunc(arr);
    std::cout << arr[0] << std::endl;

    //for 2D array
    std::cout << "<---2D array-->" << std::endl;
    int twoDarray[10][20];
    twoDarray[0][0] = 77;
    std::cout << twoDarray[0][0] << std::endl;
    twoDfunc(twoDarray);
    std::cout << twoDarray[0][0] << std::endl;



}
