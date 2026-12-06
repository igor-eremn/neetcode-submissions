class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) { 
        int res = 0;
        int R = grid.size();
        int C = grid[0].size();

        auto dfs = [&](auto&& self, int x, int y) -> int{
            if (x < 0 || x >= R) return 0;
            if (y < 0 || y >= C) return 0;
            if (grid[x][y] == 0) return 0;
            
            grid[x][y] = 0;

            return 1 + self(self, x + 1, y) + self(self, x - 1, y) + self(self, x, y + 1) + self(self, x, y - 1);
        };

        for (int r=0; r<R; r++){
            for (int c=0; c<C; c++){
                if (grid[r][c] == 1){
                    res = max(res, dfs(dfs, r, c));
                }
            }
        }

        return res;
    }
};