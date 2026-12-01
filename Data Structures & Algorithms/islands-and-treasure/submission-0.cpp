class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        set<pair<int, int>> visited{};
        deque<pair<int,int>> dq{};

        auto addRoom = [&](int x, int y){
            if (x >= n || x < 0) return;
            if (y >= m || y < 0) return;
            if (visited.count({x,y})) return;
            if (grid[x][y] == -1) return;

            visited.insert({x,y});
            dq.push_back({x,y});
        };

        for (int r=0; r<n; r++){
            for (int c=0; c<m; c++){
                if (grid[r][c] == 0){
                    dq.push_back({r,c});
                    visited.insert({r,c});
                }
            }
        }

        int dist = 0;
        while (!dq.empty()){
            for (auto& val : dq){
                auto temp = dq.front();
                dq.pop_front();
                grid[temp.first][temp.second] = dist;

                addRoom(temp.first + 1, temp.second);
                addRoom(temp.first, temp.second + 1);
                addRoom(temp.first - 1, temp.second);
                addRoom(temp.first, temp.second - 1);
            }
            dist++;
        }
    }
};
