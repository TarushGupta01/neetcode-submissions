#include<bits/stdc++.h>
class Solution {
public:
unsigned long long dp[1005][1005];
    unsigned long long rec(const string &s, const string &t, int n, int m)
    {
        if (m == 0) return 1;
        if (n == 0) return 0;
        if (dp[n][m] != -1ULL) return dp[n][m];
        if (s[n-1] == t[m-1])
        {
            return dp[n][m] = rec(s,t,n-1,m) + rec(s,t,n-1,m-1);
        }
        else return dp[n][m] = rec(s,t,n-1,m);
    }

    int numDistinct(string s, string t) {
        memset(dp, -1, sizeof(dp));
        return static_cast<int>(rec(s,t,s.size(), t.size()));
    }
};
