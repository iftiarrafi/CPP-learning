/*
https://www.youtube.com/watch?v=wyL5-Q8F7-Y&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=8
*/
class Solution {
public:
    int fib(int n) {
        if(n == 0) return 0;
        if(n == 1) return 1;
        return (fib(n-1) + fib(n - 2));
    }
};