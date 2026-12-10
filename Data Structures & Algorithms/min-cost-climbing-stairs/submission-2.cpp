class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int prev1 = 0; int prev2 = 0;
        for (int i=2; i<=cost.size(); i++){
            int cur = min(prev1 + cost[i-1], prev2 + cost[i-2]);
            prev2 = prev1; prev1 = cur;
        }

        return prev1;
    }
};
