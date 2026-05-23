/*
https://www.youtube.com/watch?v=jQjuerwwn5I&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=7
*/

/*with recursion*/
/*
explaination : 
{1,2,3,4,5} er moddhe amra compare korbo {1,2,3,4} vs 5 er moddhe boro konta (so jekono duita element only compare korbe)
magical func amader arr er moddhe theke ekta boro value ber kore dibe
*/
class Solution {
  public:
  
    int func(vector<int> &arr , int n){
        if(n == 1) return arr[0];
        return max( func(arr , n-1) , arr[n-1] ); 
    }
    int largest(vector<int> &arr) {
        int n = arr.size();
        int ans = func(arr,n);
        return ans;
    }
};

/*without recursion*/
class Solution {
  public:
  
    int largest(vector<int> &arr) {
        int n = arr.size();
        sort(arr.begin() , arr.end());
        return arr[n-1];
    }
};