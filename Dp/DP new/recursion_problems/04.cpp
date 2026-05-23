/*
https://www.youtube.com/watch?v=suXNRy7R1pc&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=5
*/

//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends
class Solution{
    public:
    
    void printNos(int N)
    {
        if(N==0) return;
        printNos(N-1);
        cout << N << " " ;
        
    }
};


int main()
{
    int T;
    cin>>T;
    
    while(T--)
    {
        int N;
        cin>>N;
        Solution ob;
        
        ob.printNos(N);
        cout << "\n";
    }
    return 0;
}