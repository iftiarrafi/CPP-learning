/*
https://www.youtube.com/watch?v=2C6LTycPxpk&list=PLzjZaW71kMwSsCT23GFQ-xykAz4uUtYjW&index=14
*/

// solution 1 : 

vector<int> dp(1001 , -1);
class Solution {
public:
    
    int minCost(vector<int>& cost , int n){
        
        if(dp[n] != -1) return dp[n];
        
        if(n == 0) return dp[n] = 0;
        if(n == 1) return dp[n] = 0;
        if(n == 2) return dp[n] =  min(cost[0] ,cost[1]);
        
        return dp[n] = min( ( minCost(cost , n - 1) + cost[n-1]) , (minCost(cost , n - 2) + cost[n-2]) );
       
        
        
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        fill(dp.begin() , dp.end() , -1); // proti test case er age notun kore dp te shob -1 korlam
        int ans = minCost(cost , n);
        return ans;
    }
};

// solution 2 : 

class Solution {
public:
    
    
    int minCostClimbingStairs(vector<int>& cost) {
        int dp[1001];
        int n = cost.size();
        dp[0] = cost[0];
        dp[1] = cost[1];
        
        for(int i = 2 ; i < n ; i ++){
            dp[i] = cost[i] + min(dp[i-1] , dp[i-2]);
        }
        
        return min(dp[n-1] , dp[n-2]);
    }
};