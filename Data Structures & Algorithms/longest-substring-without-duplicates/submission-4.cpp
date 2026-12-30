class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> fq(128,0);
        int left = 0; int res = 0;
        for (int i=0; i<s.size(); i++){
            int code = static_cast<unsigned char>(s[i]);
            fq[code]++;
            while (fq[code] == 2){
                int l_code = static_cast<unsigned char>(s[left]);
                fq[l_code]--;
                left++;
            }
            res = max(res, i - left + 1);
        }

        return res;
    }
};