class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        return solver(nums,sum,target,n);
    }
    int solver(vector<int>& nums,int sum, int target,int n){
        if(n==0 ){
            if(sum == target)return 1;
            else return 0;
        }
        int plus = solver(nums,sum+nums[n-1],target,n-1);
        int minus = solver(nums,sum-nums[n-1],target,n-1);
        return plus + minus;
    }
};