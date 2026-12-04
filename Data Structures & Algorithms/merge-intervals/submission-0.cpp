class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const std::vector<int>& a, const std::vector<int>& b) {
            return a[0] < b[0];
        }); // sorting by the starting position

        vector<vector<int>> res{};
        for (int i=0; i<intervals.size(); i++){
            if (res.size() == 0){
                res.push_back(intervals[i]);
            } else {
                if (intervals[i][0] <= res[res.size()-1][1]){ // start either inside or on the border of last interval
                    if (intervals[i][1] > res[res.size()-1][1]){
                        auto temp = res.back(); res.pop_back();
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