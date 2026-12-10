class Solution {
public:
    int rob(vector<int>& nums) {
        int prev1 = 0; int prev2 = 0;

        for (int i=0; i<nums.size(); i++){
            int best = max(prev1, prev2 + nums[i]);
            prev2 = prev1; prev1 = best;
        }

        return prev1;
    }
};