class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> seen{};
        for(int i=0; i<s.size(); i++){
            seen[s[i]]++;
        }

        for(int i=0; i<t.size(); i++) {
            if (seen.find(t[i]) != seen.end() && seen[t[i]] != 0){
                seen[t[i]]--;
            } else {
                return false;
            }
        }

        for(auto& [key,value] : seen) {
            if (value != 0) return false;
        }

        return true;
    }
};
