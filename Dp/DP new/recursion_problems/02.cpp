/*
https://www.geeksforgeeks.org/problems/sum-of-array2326/1

https://www.youtube.com/watch?v=LLTo_qr4QRU&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=3
*/

//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends
// User function template for C++
class Solution {
  public:
    int magicFunc(vector<int>& arr , int n){
        if(n <= 0) return 0;
        return arr[n-1] + magicFunc(arr , n -1 );
    }
    int sum(vector<int>& arr) {
        int n = arr.size();
        int ans =  magicFunc(arr,n);
        return ans;
    }
};

