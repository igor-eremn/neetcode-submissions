class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = s1.size(), n = s2.size();
        if (m + n != (int)s3.size()) return false;

        // -1 = unknown, 0 = false, 1 = true
        vector<vector<int8_t>> memo(m + 1, vector<int8_t>(n + 1, -1));

        auto dfs = [&](auto&& self, int i, int j) -> bool {
            if (i == m && j == n) return true;

            int8_t& cached = memo[i][j];
            if (cached != -1) return cached;

            int k = i + j;
            bool res = (i < m && s1[i] == s3[k] && self(self, i + 1, j)) ||
                       (j < n && s2[j] == s3[k] && self(self, i, j + 1));

            return cached = res;
        };

        return dfs(dfs, 0, 0);
    }
};