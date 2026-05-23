/*
https://leetcode.com/problems/divisor-game/submissions/
*/

/* my solution : :3 */

class Solution {
public:
    bool divisorGame(int n) {
        if(n%2 == 0) return true;
        return false;
    }
};

/*dp solution*/
class Solution {
public:
    bool magicalFunc(int n){
        if(n == 0) return false;
        if(n == 1) return false;
        for(int i = 1 ; i < n ; i++){
            if(n%i == 0){
                return !magicalFunc(n-i);
            }
        }
        return false; // didn't remember why returned false
    }
    bool divisorGame(int n) {
        bool ans = magicalFunc(n);
        return ans;
    }
};