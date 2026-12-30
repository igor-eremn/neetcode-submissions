class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s{};
        unordered_set<int> used{};
        for (auto& num : nums){
            s.insert(num);
        }

        int res = 0;
        for (auto& num: nums){
            if (used.contains(num)) continue;
            if (!s.contains(num - 1)){ // found potential start
                int cur = num; int temp = 0;
                while (s.contains(cur)){
                    used.insert(cur);
                    temp++; cur++;
                }
                res = max(res, temp);
            }
        }

        return res;
    }
};
