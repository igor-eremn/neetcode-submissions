class Solution {
public:
    int rob(vector<int>& nums) {
        int res = 0;

        int prev1 = 0; int prev2 = 0;
        for (int i=1; i<nums.size(); i++){
            int best = max(prev1, prev2 + nums[i]);
            prev2 = prev1; prev1 = best;
        }

        res = max(res, prev1); prev1 = 0; prev2 = 0;
        for (int i=0; i<nums.size()-1; i++){
            int best = max(prev1, prev2 + nums[i]);
            prev2 = prev1; prev1 = best;
        }

        return nums.size() == 1 ? nums[0] : max(res, prev1);
    }
};