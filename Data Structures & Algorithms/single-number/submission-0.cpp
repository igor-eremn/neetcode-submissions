class Solution {
public:
    int singleNumber(vector<int>& nums) {
        auto res = 0;
        for (int i=0; i<nums.size(); i++){
            res ^= nums[i];
        }
        return res;
    }
};
