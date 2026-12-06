/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            if (a.start != b.start) {
                return a.start < b.start;
            }
            return a.end < b.end;
        });

        priority_queue<int, vector<int>, greater<int>> pq{};

        int res = 0;
        for (const auto& interval : intervals){
            if (!pq.empty() && pq.top() <= interval.start) pq.pop();
            pq.push(interval.end);
            res = max(res, static_cast<int>(pq.size()));
        }

        return res;
    }
};
