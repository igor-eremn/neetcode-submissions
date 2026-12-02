class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> n{};
        for (int i=0; i<nums.size(); i++){
            int needed = target - nums[i];
            if (n.find(needed) == n.end()){
                n.insert({nums[i], i});
            } else {
                return {n[needed], i};
            }
        }

        return {0,0};
    }
};
