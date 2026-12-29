class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> m(26, 0);

        int left = 0;
        int res = 0;
        int mx = 0;

        for(int right=0; right<s.size(); right++){
            auto c = s[right];
            m[c - 'A']++;
            mx = max(mx, m[c - 'A']);
            while (right - left + 1 - mx > k){
                m[s[left] - 'A']--;
                left++;
            }
            res = max(res, right - left + 1);
        }

        return res;
    }
};
