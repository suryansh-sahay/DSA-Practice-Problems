class Solution {
public:
    int m, n;

    long long dfs(vector<vector<int>> &grid, int r, int c){

        if(r >= m || r < 0 || c >= n|| c < 0){
            return 0;
        }
        if(grid[r][c] == 0){
            return 0;
        }
        long long val = grid[r][c];
        grid[r][c] = 0;

        val += dfs(grid, r+1,c);
        val  += dfs(grid, r-1,c);
       val += dfs(grid, r, c-1);
       val += dfs(grid, r , c+1);

        return val;
    }
    int countIslands(vector<vector<int>>& grid, int k) {

        m = grid.size();
        n = grid[0].size();
        int count = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] > 0){
                    long long totalsum = dfs(grid,i,j);
                    if(totalsum % k == 0){
                        count++;
                    }
                   
                    }
                }
            }
        
        return count;
    }
};