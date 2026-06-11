// recursive + memoization

class Solution {
public:
    int n;
    int solve(int i,vector<int>& nums,vector<int>& dp){
        if(i >= n) return 0;

        if(dp[i] != -1) return dp[i];

        int skip = solve(i+1,nums,dp);
        int take = nums[i] + solve(i+2,nums,dp);

        return dp[i] = max(skip,take);
    }
    int rob(vector<int>& nums) {
        n = nums.size();
        vector<int>dp(n+1,-1);

        return solve(0,nums,dp);
    }
};

// bottom-up

class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+1,0);

        dp[0] = 0;
        dp[1] = nums[0];

        for(int i = 2; i <= n; i++){
            int steal = nums[i-1] + dp[i-2];
            int skip = dp[i-1];
            dp[i] = max(steal,skip);
        }
        return dp[n];
    }
};