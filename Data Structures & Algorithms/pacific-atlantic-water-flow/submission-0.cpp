class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        // we do dfs for every ocean starting point
        // mark seen vectors for both (pac and atl) 
        // if we can reach that cell
        // res is the check that both seen vectors have a path there


        int n = heights.size();
        int m = heights[0].size();

        vector<vector<int>> pac(n, vector<int>(m, 0));
        vector<vector<int>> atl(n, vector<int>(m, 0));
        int dirs[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        auto dfs = [&](auto&& self, vector<vector<int>>& seen, int x, int y)->void{
            if (seen[x][y]) return;
            seen[x][y] = 1;

            for (const auto& dir : dirs){
                int nr = x + dir[0]; int nc = y + dir[1];
                if (nr < 0 || nr >= n) continue;
                if (nc < 0 || nc >= m) continue;
                if (heights[x][y] > heights[nr][nc]) continue;
                self(self, seen, nr, nc);
            }
        };

        for (int c=0; c<m; c++){ dfs(dfs, pac, 0, c); dfs(dfs, atl, n-1, c);}
        for (int r=0; r<n; r++){ dfs(dfs, pac, r, 0); dfs(dfs, atl, r, m-1);}

        vector<vector<int>> res{};
        for (int r = 0; r < heights.size(); r++){
            for (int c = 0; c < heights[0].size(); c++){
                if (pac[r][c] && atl[r][c]) res.push_back({r,c});
            }
        }

        return res;
    }
};
