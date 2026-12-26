class Solution {
public:
        int check(vector<vector<int>>&grid , int i , int j,vector<vector<int>>&dp)
    {
        if(i<0 || i>=grid.size() || j<0 || j>=grid[0].size()) return 0;
        if(grid[i][j]==1) return 0;
        if(i==grid.size()-1 && j==grid[0].size()-1) return 1;
        
        if(dp[i][j]!=-1) return dp[i][j];
        
        
        int right = check(grid,i,j+1,dp);
        int down = check(grid,i+1,j,dp);
        
        return dp[i][j] = right + down;
    }
    int uniquePaths(vector<vector<int>> &grid) {
        // code here
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return check(grid,0,0,dp);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        return uniquePaths(obstacleGrid);
    }
};