class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> grouped{};
        vector<vector<string>> res{};

        for (int i=0; i<strs.size(); i++){
            vector<int> a(26,0);
            for (int c=0; c<strs[i].size(); c++){
                auto temp = strs[i][c] - 'a';
                a[temp]++;
            }

            string as = "";
            for (int l=0; l<a.size(); l++){
                as += to_string(a[l]) + ';';
            }

            if (grouped.find(as) != grouped.end()){
                auto temp = grouped[as];
                temp.push_back(strs[i]);
                grouped[as] = temp;
            } else {
                grouped[as] = {strs[i]};
            }
        }

        for (auto& [key,value] : grouped){
            vector<string> temp{};
            for (int i=0; i<value.size(); i++){
                temp.push_back(value[i]);
            }
            res.push_back(temp);
        }

        return res;
    }
};
