class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;

        for (int i=1; i<=s.size(); i++){
            for (const auto& word : wordDict){
                int l = word.size();
                if (l <= i && dp[i-l] == true && s.compare(i - l, l, word) == 0){
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[s.size()];
    }
};