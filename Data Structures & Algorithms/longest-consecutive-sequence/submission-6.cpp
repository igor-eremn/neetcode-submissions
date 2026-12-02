class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int res = 0;
        for (int x : s){
            if (s.count(x - 1)) continue;
            int size = 0;
            while (s.count(x + size)) size++;
            res = max(res, size);
        }
        return res;
    }
};
