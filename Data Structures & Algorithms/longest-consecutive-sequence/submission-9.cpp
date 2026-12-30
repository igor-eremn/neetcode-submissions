class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        int res = 0;
        for (auto& num : s){
            if (s.contains(num - 1)) continue;

            int len = 1;
            while (s.contains(num + len)) len++;

            res = max(res, len);
        }

        return res;
    }
};
