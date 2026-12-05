#include<bits/stdc++.h>
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        queue<int> q;

        vector<int> signalTime(n+1, INT_MAX);
        vector<pair<int, int>> adj[n+1];
        for(const auto &i:times)
        {
            adj[i[0]].push_back({i[1], i[2]});
        }

        signalTime[k] = 0;
        q.push(k);
        while (!q.empty())
        {
            int t = q.front(); q.pop();
            for (const auto &i:adj[t])
            {
                if (signalTime[i.first] > signalTime[t] + i.second)
                {
                    signalTime[i.first] = signalTime[t] + i.second;
                    q.push(i.first);
                }
            }
        }

        int ans = 0;
        for(int i=1;i<=n;i++) if (signalTime[i] == INT_MAX) return -1; else ans = max(ans, signalTime[i]);
        return ans;
    }
};
