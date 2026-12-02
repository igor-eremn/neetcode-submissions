class Solution {
public:

    string encode(vector<string>& strs) {
        string e = "";
        for (int i=0; i<strs.size(); i++){
            e += to_string(strs[i].size()) + "#" + strs[i];
        }
        return e;
    }

    vector<string> decode(string s) {
        vector<string> d;
        int i = 0;
        while (i < s.size()) {
            string size_string;
            while (s[i] != '#') size_string += s[i++];
            int size = stoi(size_string);
            i++;
            int end = i + size;
            string to_add;
            for (; i < end; i++) to_add += s[i];
            d.push_back(to_add);
        }
        return d;
    }
};
