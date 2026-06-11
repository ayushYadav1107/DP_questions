// recursive + memoization

class Solution {
public:
    int n;
    int solve(int i,vector<int>& cost,vector<int>&dp){
        if(i >= n) return 0;
        if(dp[i] != -1) return dp[i];
        return  dp[i] = cost[i] + min(solve(i+1,cost,dp),solve(i+2,cost,dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        n = cost.size();
        vector<int>dp(n+1,-1);
        return min(solve(0,cost,dp),solve(1,cost,dp));
    }
};

// bottom - up

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n+1,-1);

        dp[n] = 0;
        dp[n-1] = cost[n-1];
        dp[n-2] = cost[n-2];

        for(int i = n-3; i >= 0; i--){
            dp[i] = cost[i] + min(dp[i+1],dp[i+2]);
        }

        return min(dp[0],dp[1]);
    }
};