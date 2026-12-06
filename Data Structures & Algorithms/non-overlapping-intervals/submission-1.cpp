class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> res{};
        for (int i=0; i<intervals.size(); i++){
            if (i == 0){
                res.push_back(intervals[i]);
            } else {
                if (res[res.size() - 1][1] == intervals[i][0]){
                    res.push_back(intervals[i]);
                } else if (res[res.size() - 1][1] > intervals[i][0]){
                    if (intervals[i][1] < res[res.size()-1][1]){
                        res.pop_back();
                        res.push_back(intervals[i]);
                    }
                } else {
                    res.push_back(intervals[i]);
                }
            }
        }

        return intervals.size() - res.size();
    }
};
