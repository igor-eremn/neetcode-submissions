class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size() + 1, 0);
        dp[0] = 0;

        int res = 0;
        for (int i=0; i<nums.size(); i++){
            int best = 0;
            for (int ii=i-1; ii>=0; ii--){
                if (nums[ii] < nums[i]) best = max(best, dp[ii]);
            }
            dp[i] = best + 1;
            res = max(res, dp[i]);
        }

        return res;
    }
};