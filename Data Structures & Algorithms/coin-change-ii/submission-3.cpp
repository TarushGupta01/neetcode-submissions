#include<bits/stdc++.h>
class Solution {
public:
    int dp[105][5005];

    int rec(int amount, vector<int>& coins, int i)
    {
        if (amount == 0) return 1;
        if (amount < 0 || i<0) return 0;
        if (dp[i][amount] != -1) return dp[i][amount];
        if (coins[i] <= amount) return dp[i][amount] = rec(amount-coins[i], coins, i) + rec(amount, coins, i-1);
        else return dp[i][amount] = rec(amount, coins, i-1);
    }

    int change(int amount, vector<int>& coins) {
        memset(dp, -1, sizeof(dp));
        return rec(amount, coins, coins.size()-1);
    }
};
