/*
must watch *~* 
https://www.youtube.com/watch?v=CfUmdjJwxL4&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=10
*/

class Solution {
  public:
    long long steps = 0 ;
    
    void magicalFunc(int n , int from, int to , int aux){
        
        
        if(n>0){
            magicalFunc(n-1 , from , aux , to);
            cout << "move disk " << n << " from rod " << from << " to rod " << to  <<endl;
            steps++;
            magicalFunc(n-1 , aux , to , from);
        }
        
    }   
    
    long long toh(int n, int from, int to, int aux) {
        magicalFunc(n,from,to,aux);
        return steps;
    }
};