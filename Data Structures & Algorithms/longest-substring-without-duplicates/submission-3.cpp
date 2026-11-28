class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0;
        int l = 0;
        set<int> st{};

        for (int r=0; r<s.size(); r++){
            auto c = s[r];
            if (st.find(c) != st.end()){
                while (st.find(c) != st.end()) {
                    st.erase(s[l]);
                    l++;
                }
            }
            st.insert(s[r]);
            res = max(res, r - l + 1);
        }

        return res;
    }
};
