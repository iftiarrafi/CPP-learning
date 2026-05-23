/*
https://www.youtube.com/watch?v=ErDgZhJiq0o&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=9
*/

class Solution {
  public:
    
    void deletekoredei(stack<int>& s , int& n,int count) {
        if(s.empty()){
            return;
        }
        if(count == n){
            s.pop();
            return ;
        }
        
        int temp = s.top();
        s.pop();
        count--;
        deletekoredei(s,n,count);
        s.push(temp);
    }
    void deleteMid(stack<int>& s, int sizeOfStack) {
        int n = floor((sizeOfStack + 1 )/ 2) ;
        int count = sizeOfStack;
        deletekoredei(s,n , count);
        
    }
};