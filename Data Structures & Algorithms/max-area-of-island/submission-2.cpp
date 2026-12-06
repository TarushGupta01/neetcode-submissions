class Solution {
public:
    int rec(vector<vector<int>>& grid, int n, int m, int i, int j)
    {
        if (i<0 || j<0 || i>=n || j>=m || grid[i][j] != 1) return 0;
        grid[i][j] = -1;
        int ans = 0;
        ans += rec(grid, n, m, i-1, j);
        ans += rec(grid, n, m, i+1, j);
        ans += rec(grid, n, m, i, j-1);
        ans += rec(grid, n, m, i, j+1);
        return ans + 1;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int ans = 0;
        for(int i=0;i<n;i++)
        {
            for (int j=0;j<m;j++)
            {
                if (grid[i][j] == 1)
                {
                    ans = max(ans, rec(grid, n, m, i,j));
                    cout<<i<<" "<<j<<" "<<ans<<"\n";
                }
            }
        }

        for(int i=0;i<n;i++)
        {
            for (int j=0;j<m;j++)
            {
                if (grid[i][j] == -1)
                {
                    grid[i][j] = 1;
                }
            }
        }

        return ans;
    }
};
