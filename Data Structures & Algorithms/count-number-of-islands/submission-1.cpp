class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        struct PairHash {
            std::size_t operator()(const std::pair<int, int>& p) const noexcept {
                // Shift and XOR the hashes of the two integers
                return std::hash<int>{}(p.first) ^ (std::hash<int>{}(p.second) << 1);
            }
        };

        std::unordered_set<std::pair<int, int>, PairHash> seen{};

        auto dfs = [&](auto&& self, int x, int y) -> void{
            if (seen.find({x,y}) != seen.end()) return;
            if (x < 0 || x >= grid.size()) return;
            if (y < 0 || y >= grid[0].size()) return;
            if (grid[x][y] != '1') return;

            seen.insert({x,y});

            if(seen.find({x + 1, y}) == seen.end()) self(self, x + 1, y);
            if(seen.find({x - 1, y}) == seen.end()) self(self, x - 1, y);
            if(seen.find({x, y + 1}) == seen.end()) self(self, x, y + 1);
            if(seen.find({x, y - 1}) == seen.end()) self(self, x, y - 1);
        };

        int res = 0;
        for (int r = 0; r<grid.size(); r++){
            for (int c = 0; c<grid[0].size(); c++){
                if (seen.find({r,c}) == seen.end() && grid[r][c] == '1'){
                    dfs(dfs, r, c);
                    res++;
                }
            }
        }

        return res;
    }
};