/*
https://www.youtube.com/watch?v=5tTS2JgB2gg
*/

/*recursive solution without dp (GETS TLE)*/
class Solution {
public:
    int climbStairs(int n) {
        if(n == 0) return 0;
        if(n == 1) return 1;
        if(n == 2) return 2;

        //if(n <= 2) return n;
        return climbStairs(n-2) + climbStairs(n-1); 
    }
};

/*recursive with dp*/

vector<int> dp(46 , -1);
class Solution {
public:
    int climbStairs(int n) {
        if(dp[n] != -1) return dp[n];
        if(n <= 2) return dp[n] = n;
        return dp[n] = climbStairs(n-2) + climbStairs(n-1); 
    }
};
