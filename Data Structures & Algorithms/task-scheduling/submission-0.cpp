class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<int,int> m{};
        for (int i=0; i<tasks.size(); i++){
            m[tasks[i] - 'A']++;
        }

        priority_queue<int> mh{};
        for (auto& [key,value] : m){
            mh.push(value);
        }
        

        deque<pair<int,int>> dq{}; int time = 0;
        while (mh.size() > 0 || dq.size() > 0){
            if (mh.size() > 0){
                auto nv = mh.top() - 1; mh.pop(); 
                if (nv > 0) dq.push_back({nv, time + n + 1});
            }
            time++;

            if (dq.front().second == time) {
                mh.push(dq.front().first);
                dq.pop_front();
            }
        }

        return time;
    }
};
