class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts{};
        for (int i=0; i<nums.size(); i++) counts[nums[i]]++;

        vector<vector<int>> buckets(nums.size() + 1);
        for (auto& [key,value] : counts) buckets[value].push_back(key);

        vector<int> res{};
        for (int i=buckets.size() - 1; i>=0; i--){
            for (int num=0; num<buckets[i].size(); num++){
                res.push_back(buckets[i][num]);
                if (res.size() == k) return res;
            }
        }
    }
};
