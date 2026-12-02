class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        array<int,26> needed{};
        array<int,26> seen{};
        for (int i=0; i<s1.size(); i++) needed[s1[i] - 'a']++;
        for (int i=0; i<s2.size(); i++){
            seen[s2[i] - 'a']++;
            if (i >= s1.size()) seen[s2[i - s1.size()] - 'a']--; // dropping characters outside of the window
            if (needed == seen) return true;
        }

        return false;
    }
};
