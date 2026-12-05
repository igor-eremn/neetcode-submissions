class Solution {
public:
    bool isSafe(vector<vector<char>>&grid,vector<vector<bool>>&visited,int x,int y,int row,int col){
        if(x>=0 && x<row && y>=0 && y<col && !visited[x][y] && grid[x][y]=='1') return true;
        return false;
    }
    void solve(vector<vector<char>>&grid,vector<vector<bool>>&visited,int x,int y,int row,int col){
        visited[x][y]=true;
        vector<int> dx = {0,0,1,-1};
        vector<int> dy = {1,-1,0,0};
        for(int i=0;i<4;i++){
            int nr = x + dx[i];
            int nc = y + dy[i];
            if(isSafe(grid,visited,nr,nc,row,col)){
                solve(grid,visited,nr,nc,row,col);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid){
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>> visited(row,vector<bool>(col,false));
        int count=0;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(!visited[i][j] && grid[i][j]=='1'){
                    count++;
                    solve(grid,visited,i,j,row,col);
                }
            }
        }
        return count;
    }
};