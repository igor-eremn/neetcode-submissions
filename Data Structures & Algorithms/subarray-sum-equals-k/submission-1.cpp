class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res = 0;
        unordered_map<int,int> prefixSum{{0, 1}};
        int currSum = 0;

        for (int i=0; i<nums.size(); i++) {
            currSum += nums[i];
            auto needed = currSum - k;

            if (prefixSum.find(needed) != prefixSum.end()){
                res += prefixSum[needed];
                prefixSum[currSum]++;
            } else {
                prefixSum[currSum]++;
            }
        }

        return res;
    }
};