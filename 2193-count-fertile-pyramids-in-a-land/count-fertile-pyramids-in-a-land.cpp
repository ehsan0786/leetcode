class Solution {
public:
    int countInvPyd(vector<vector<int>> grid){
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;

        for(int i=1;i<m;i++){
            for(int j=1;j<n-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    //ans calculate no. of inverted pyramids
                    ans += grid[i][j]-1; //height-1;
                }
            }
        }
        return ans;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvPyd(grid);
        reverse(grid.begin(),grid.end());
        result += countInvPyd(grid);
        return result;
    }
};