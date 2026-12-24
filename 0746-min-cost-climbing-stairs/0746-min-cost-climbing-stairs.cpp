class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int prev = cost[0];
        int curr = cost[1];
        for(int i = 2 ; i < n ; i++){
            int next = cost[i] + min(curr,prev);
            prev = curr;
            curr = next; 
        }
        return min(curr,prev);
    }
};