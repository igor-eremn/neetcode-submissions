class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        unordered_map<char, int> needed{};
        for (int i=0; i<s1.size(); i++){
            needed[s1[i]]++;
        }

        int left = 0; int found = 0;
        unordered_map<char,int> seen{};
        for (int right = 0; right < s2.size(); right++){
            if (needed.find(s2[right]) != needed.end()){
                seen[s2[right]]++;
                
                if (seen[s2[right]] == needed[s2[right]]) found++;
                if (found == needed.size()) return true;

                while (seen[s2[right]] > needed[s2[right]]){
                    seen[s2[left]]--;
                    if(seen[s2[left]] < needed[s2[left]]) found--;
                    left++;
                }
            } else {
                found = 0;
                seen.clear();
                left = right + 1;
            }
        }

        return false;
    }
};
