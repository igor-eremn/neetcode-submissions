class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        deque<pair<int,int>> rp{};
        int dirs[4][2] = {{0,1},{0,-1},{1,0},{-1,0}};
        int go = 0;

        for (int r=0; r<grid.size(); r++){
            for (int c=0; c<grid[0].size(); c++){
                if (grid[r][c] == 2) rp.push_back({r,c});
                else if (grid[r][c] == 1) go++;
            }
        }

        int time = 0;
        while (rp.size() > 0 && go > 0){
            time++;
            int cro = rp.size();
            while (cro > 0 && rp.size() > 0 && go > 0){
                auto pos = rp.front(); rp.pop_front();
                for (const auto& dir : dirs){
                    int nr = pos.first + dir[0];
                    int nc = pos.second + dir[1];
                    if (nr < 0 || nr >= grid.size()) continue;
                    if (nc < 0 || nc >= grid[0].size()) continue;
                    if (grid[nr][nc] == 1){
                        rp.push_back({nr,nc});
                        go--;
                        grid[nr][nc] = 2;
                    }
                }
                cro--;
            }
        }

        return go == 0 ? time : -1;
    }
};