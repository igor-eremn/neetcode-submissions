class Solution {
public:
    bool isValid(string s) {
        unordered_map<char,char> m{};
        vector<char> seen{};

        m.insert({')','('});
        m.insert({']','['});
        m.insert({'}','{'});

        for(int i=0; i<s.size(); i++){
            auto c = s[i];
            if (m.find(c) != m.end()){ // found closer
                if (seen.size() == 0) return false;
                auto temp = seen[seen.size() - 1];
                if (m[c] != temp) return false;
                seen.pop_back();
            } else { // found opener
                seen.push_back(c);
            }
        }

        if (seen.size() != 0) return false; // havent found all closures

        return true;
    }
};