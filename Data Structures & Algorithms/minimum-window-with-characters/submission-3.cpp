class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> needed{};
        unordered_map<char, int> seen{};
        int left = 0; int bestLeft = 0;
        int bestLen = INT_MAX;

        if (t.size() > s.size()) return "";

        for (int i=0; i<t.size(); i++) {
            needed[t[i]]++;
        }

        int condition = needed.size();
        for (int right=0; right<s.size(); right++) {
            auto c = s[right];
            seen[c]++;

            if (seen[c] == needed[c]){
                condition--;
            }

            if (condition == 0){
                while (condition == 0){
                    auto tempLen = right - left + 1;
                    if (tempLen < bestLen){
                        bestLen = tempLen;
                        bestLeft = left;
                    }

                    auto c2r = s[left];
                    seen[c2r]--;
                    if (seen[c2r] < needed[c2r]) condition++;
                    left++;
                }
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestLeft, bestLen);
    }
};
