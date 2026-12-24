class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i : nums){
            sum += i;
        }
        if(sum%2 != 0)return false;
        vector<vector<int>> dp(n+1 , vector<int> (sum/2 + 1 , -1));
        return subsetsum(nums,sum/2,n,dp);
    }
    bool subsetsum(vector<int>& nums,int sum , int n,vector<vector<int>> &dp){
        if(sum == 0){
            return true;
        }
        if(n == 0){
            return false;
        }
        if(dp[n][sum] != -1){
            return dp[n][sum];
        }
        bool skip = subsetsum(nums,sum,n-1,dp);
        bool take = false;
        if(nums[n-1] <=sum){
            take = subsetsum(nums,sum - nums[n-1] , n-1 ,dp);
        }
        return dp[n][sum] = skip || take;
    }
};