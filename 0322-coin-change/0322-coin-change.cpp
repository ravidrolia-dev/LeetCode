class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n+1,vector<int> (amount+1,-1));
        int ans = solver(coins,amount,n,dp);
        return ans == INT_MAX ? -1 : ans;
    }
    int solver(vector<int>& coins, int amount,int n,vector<vector<int>>&dp){
        if(amount == 0)return 0;
        if(n == 0){
            return INT_MAX;
        }
        if(dp[n][amount] != -1){
            return dp[n][amount];
        }
        int leave = solver(coins,amount,n-1,dp);
        int take = INT_MAX;
        if(coins[n-1] <= amount){
            int result = solver(coins,amount - coins[n-1],n,dp);
            if(result != INT_MAX){
                take = 1 + result;
            }
        }
        return dp[n][amount] = min(take,leave);

    }
};