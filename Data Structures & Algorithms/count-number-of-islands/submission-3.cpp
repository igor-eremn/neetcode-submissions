class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        auto dfs = [&](auto&& self, int x, int y) -> void{
            if (x < 0 || x >= grid.size()) return;
            if (y < 0 || y >= grid[0].size()) return;
            if (grid[x][y] != '1') return;

            grid[x][y] = '0';

            self(self, x + 1, y);
            self(self, x - 1, y);
            self(self, x, y + 1);
            self(self, x, y - 1);
        };

        int res = 0;
        for (int r = 0; r<grid.size(); r++){
            for (int c = 0; c<grid[0].size(); c++){
                if (grid[r][c] == '1'){
                    dfs(dfs, r, c);
                    res++;
                }
            }
        }

        return res;
    }
};