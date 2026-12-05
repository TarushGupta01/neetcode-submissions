#include<bits/stdc++.h>
class Solution {
public:
int dp[105][105];
    int lcs(string a, string b, int n, int m)
    {
        if (n == 0 && m == 0) return 0;
        if (n == 0) return m;
        if (m == 0) return n;
        if (dp[n][m] != -1) return dp[n][m];
        if (a[n-1] == b[m-1]) return dp[n][m] = lcs(a,b, n-1, m-1);
        else return dp[n][m] = 1+min(lcs(a,b,n-1,m), min(lcs(a,b,n,m-1), lcs(a,b,n-1,m-1)));
    }

    int minDistance(string a, string b) {
        memset(dp, -1, sizeof(dp));
        return lcs(a,b,a.size(), b.size());
        // cout<<lc<<" ";
        // int ans = 0;
        // ans+=(a.size()-b.size()) > 0 ? (a.size()-b.size()) : -((a.size()-b.size()));
        // ans+=(b.size()-lc);
        // return ans;
    }
};
