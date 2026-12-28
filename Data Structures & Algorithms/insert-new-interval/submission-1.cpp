class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> res{};
        bool inserted = false;

        auto add = [&](const vector<int>& x){
            if (res.size() != 0 && x[0] <= res.back()[1]){
                res.back()[1] = max(res.back()[1], x[1]);
            } else {
                res.push_back(x);
            }
        };

        for (auto& interval: intervals){
            if (!inserted && interval[0] >= newInterval[0]){
                add(newInterval);
                inserted = true;
            }
            add(interval);
        }

        if (!inserted) add(newInterval);

        return res;
    }
};