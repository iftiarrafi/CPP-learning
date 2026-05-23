/*
https://www.youtube.com/watch?v=7sDiQeWsrOk&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=4
*/

/*without dp (tle)*/
/*boro value ke mod korlam,*/
/* (a * b) % mod = ((a % mod) * (b % mod)) % mod */
/* (a + b) % mod = ((a % mod) + (b % mod)) % mod */

/* approch 1 :  without mod */
class Solution{
    public:
    long long power(int N,int R)
    {
        int mod = 1e9+7;
        if(R == 0) return 1;
        if(N == 0) return 0;
        return N * power(N,R-1);
    }

};
/* approch 2 :  without dp (TLE)*/
class Solution{
    public:
    long long power(int N,int R)
    {
        int mod = 1e9+7;
        if(R == 0) return 1;
        if(N == 0) return 0;
        return ((N%mod) * (power(N,R-1)%mod))%mod;
    }

};
/* approch 3 :  with dp (more optimized)*/
           
class Solution{
    public:
    long long power(int N,int R)
    {
        int mod = 1e9+7;
        if(R == 0) return 1;
        if(N == 0) return 0;
        if(R%2 == 0){
            long long ans = power(N , R/2);
            return ((ans%mod) * (ans%mod))%mod;
        }else{
            long long ans = power(N ,(R-1)/2);
            return (ans%mod * ans%mod * N%mod)%mod;
        }
        
    }

};