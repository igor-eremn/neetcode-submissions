class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b){
            return a[0] < b[0];
        });

        vector<vector<int>> res{};
        for(int i=0; i<intervals.size(); i++){
            if (i == 0){
                res.push_back(intervals[i]);
            } else {
                if (res[res.size()-1][1] >= intervals[i][0]){
                    if (res[res.size()-1][1] < intervals[i][1]){
                        auto temp = res[res.size() - 1]; res.pop_back();
                        temp[1] = intervals[i][1];
                        res.push_back(temp);
                    }
                } else {
                    res.push_back(intervals[i]);
                }
            }
        }
        return res;
    }
};