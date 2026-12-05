class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        queue<pair<int, pair<int, int>>> q;
        vector<vector<pair<int, int>>> adj(n+1);
        for(const auto &i:flights)
        {
            adj[i[0]].push_back({i[1], i[2]});
        }

        int ans = INT_MAX;
        q.push({src, {0, 0}});
        vector<int> wt(n+1, INT_MAX);
        wt[src] = 0;

        while (!q.empty())
        {
            pair<int, pair<int, int>> p = q.front(); q.pop();
            if (p.first == dst && p.second.first <= k+1) {
                ans = min(ans, p.second.second);
                continue;
            }

            if (p.second.first >= k+1) continue;
            for(const auto &i:adj[p.first])
            {
                if (wt[i.first] > p.second.second + i.second)
                {
                    wt[i.first] = p.second.second + i.second;
                    q.push({i.first, {p.second.first+1, p.second.second + i.second}});
                }
            }
        }

        if (ans == INT_MAX) return -1;
        return ans;
    }
};
