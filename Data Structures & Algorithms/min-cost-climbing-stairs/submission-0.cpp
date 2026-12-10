class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size() + 2, INT_MAX);
        dp[0] = 0; dp[1] = 0; // can start from 1 / 2 cell

        for (int i=2; i<= cost.size(); i++){
            int a = dp[i - 1] + cost[i - 1];
            int b = dp[i - 2] + cost[i - 2];
            dp[i] = min(a, b);
        }

        return dp[cost.size()];
    }
};
