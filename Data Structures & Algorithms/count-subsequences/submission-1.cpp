#include<bits/stdc++.h>
class Solution {
public:
int dp[1005][1005];
    int rec(const string &s, const string &t, int n, int m)
    {
        if (m == 0) return 1;
        if (n == 0) return 0;
        if (dp[n][m] != -1) return dp[n][m];
        if (s[n-1] == t[m-1])
        {
            return dp[n][m] = rec(s,t,n-1,m) + rec(s,t,n-1,m-1);
        }
        else return dp[n][m] = rec(s,t,n-1,m);
    }

    int numDistinct(string s, string t) {
        memset(dp, -1, sizeof(dp));
        return rec(s,t,s.size(), t.size());
    }
};
