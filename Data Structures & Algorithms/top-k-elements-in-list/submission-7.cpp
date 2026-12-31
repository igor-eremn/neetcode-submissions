class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m{};
        for(const auto& num : nums) m[num]++;

        vector<vector<int>> buckets(nums.size() + 1);
        for(const auto& [key,value] : m) buckets[value].push_back(key);

        vector<int> res{};
        for(int i=buckets.size() - 1; i >= 0; i--){
            for (const auto& num : buckets[i]){
                res.push_back(num);
                if (res.size() == k) break;
            }
            if (res.size() == k) break;
        }

        return res;
    }
};
