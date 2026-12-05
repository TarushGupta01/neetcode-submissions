#include<bits/stdc++.h>

class Solution {
public:
int dp[105][105];
int vis[105][105];
    int rec(const vector<vector<int>>& matrix, int i, int j, int last)
    {
        if (i<0 || j<0 || i>=matrix.size() || j>=matrix[0].size() || vis[i][j] || matrix[i][j] <= last) return 0;
        if (dp[i][j] != -1) return dp[i][j];
        int ans = 0;
        ans = max(ans, rec(matrix, i-1, j, matrix[i][j]));
        ans = max(ans, rec(matrix, i+1, j, matrix[i][j]));
        ans = max(ans, rec(matrix, i, j-1, matrix[i][j]));
        ans = max(ans, rec(matrix, i, j+1, matrix[i][j]));
        return dp[i][j] = 1 + ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        memset(dp, -1, sizeof(dp));
        memset(vis, 0, sizeof(vis));
        int ans = 0;
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<matrix[0].size();j++)
            {
                ans = max(ans, rec(matrix, i, j, matrix[i][j]-1));
            }
        }

        return ans;
    }
};
