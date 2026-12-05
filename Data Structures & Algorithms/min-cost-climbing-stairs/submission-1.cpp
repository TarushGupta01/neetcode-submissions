#include<bits/stdc++.h>
class Solution {
public:
    int dp[105];

    int rec(const vector<int>& cost, int i)
    {
        if (i >= cost.size()) return 0;
        if (dp[i] != -1) return dp[i];
        return dp[i] = cost[i] + min(rec(cost, i+1), rec(cost, i+2));
    }

    int minCostClimbingStairs(vector<int>& cost) {
        memset(dp, -1, sizeof(dp));
        return min(rec(cost, 1), rec(cost, 0));
    }
};
