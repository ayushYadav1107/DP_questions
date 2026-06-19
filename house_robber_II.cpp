// recursion + memo
class Solution {
public:
    int t[101];

    int solve(vector<int>&nums,int i,int n){
        if(i > n) return 0;

        if(t[i] != -1){
            return t[i];
        }

        int take = nums[i] + solve(nums,i+2,n);
        int skip = solve(nums,i+1,n);

        return t[i] = max(take,skip);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);

        memset(t,-1,sizeof(t));

        // take 0th house
        int take_0 = solve(nums,0,n-2);

        memset(t,-1,sizeof(t));

        // skip 0th house
        int skip_0 = solve(nums,1,n-1);

        return max(take_0,skip_0);
    }
};

// bottom-up
class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        
        int dp[101];
        memset(dp,0,sizeof(dp));

        // taking the first house
        dp[0] = 0;
        dp[1] = nums[0];

        for(int i = 2; i<=n-1; i++){
            int take = nums[i-1] + dp[i-2];
            int skip = dp[i-1];

            dp[i] = max(take,skip);
        }
        int take_0 = dp[n-1];
        memset(dp,0,sizeof(dp));
        // skipping the first house
        dp[0] = 0;
        dp[1] = 0;

        for(int i = 2; i<= n; i++){
            int take = nums[i-1] + dp[i-2];
            int skip = dp[i-1];

            dp[i] = max(take,skip);
        }
        int skip_0 = dp[n];

        return max(take_0,skip_0);
    }
};