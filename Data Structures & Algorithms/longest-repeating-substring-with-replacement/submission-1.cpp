class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0; int left = 0; int maxC = 0;
        int count[26] = {0};

        for (int right=0; right<s.size(); right++){
            auto c = s[right];
            auto idx = c - 'A';
            count[idx]++;
            maxC = max(maxC, count[idx]);
            
            while (right - left + 1 - maxC > k) {
                auto c2r = s[left];
                count[c2r - 'A']--;
                left++;
            }

            res = max(res, right - left + 1);
        }

        return res; 
    }
};
