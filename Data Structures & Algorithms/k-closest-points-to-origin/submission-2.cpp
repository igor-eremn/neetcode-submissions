class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>> mh{}; // {distance, index of point in points}
        for (int i=0; i<points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            auto dis = x*x + y*y;
            mh.push({dis, i});

            if (mh.size() > k) mh.pop();
        }

        vector<vector<int>> res{};
        while (res.size() < k){
            res.push_back(points[mh.top().second]);
            mh.pop();
        }
        return res;
    }
};
