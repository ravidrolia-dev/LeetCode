class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = 0;
        for(auto i : stones)sum += i;
        vector<vector<int>> dp(n+1 , vector<int> (sum/2 + 1 , 0));
        for(int i = stones[0] ; i <= sum/2 ; i++){
            dp[0][i] = stones[0];
        }
        for(int i = 1 ; i < n ; i++){
            for(int j = 0 ; j <= sum/2 ; j++){
                int notpick = dp[i-1][j];
                int pick = 0;
                if(stones[i] <= j){
                    pick = stones[i] + dp[i-1][j-stones[i]];
                }
                dp[i][j] = max(pick,notpick);
            }
        }
        return sum - 2*dp[n-1][sum/2];
    }
};