class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res{};
        set<string> used{};
        sort(nums.begin(), nums.end());

        for (int i=0; i<nums.size()-2; i++){
            int target = 0 - nums[i];
            int l = i + 1; int r = nums.size() - 1;
            while (l < r){
                if (nums[l] + nums[r] == target){
                    string temp = to_string(nums[i]) + ";" + to_string(nums[l]) + ";" + to_string(nums[r]);
                    if (!used.contains(temp)){
                        res.push_back({nums[i], nums[l], nums[r]});
                        used.insert(temp);
                    }
                    l++; r--;
                } else if (nums[l] + nums[r] < target){
                    l++;
                } else {
                    r--;
                }
            }
        }

        return res;
    }
};
