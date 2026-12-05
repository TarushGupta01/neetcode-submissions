class Solution {
public:
    int findParent(const vector<int> &parent, int i)
    {
        if (i == parent[i]) return i;
        return findParent(parent, parent[i]);
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
        for(int i=0;i<points.size();i++)
        {
            for (int j=i+1;j<points.size();j++)
            {
                pq.push({abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]), {i, j}});
            }
        }

        int n = points.size();
        vector<int> parent(n+1);
        vector<int> rank(n+1,0);
        for(int i=0;i<=n;i++) parent[i] = i;
        int target = n-1;
        int ans = 0;
        while (!pq.empty() && n>0)
        {
            pair<int, pair<int, int>> pp = pq.top(); pq.pop();
            int pa = findParent(parent, pp.second.first);
            int pb = findParent(parent, pp.second.second);
            if (pa != pb)
            {
                ans += pp.first;
                if (rank[pa] >= rank[pb]) parent[pb] = pa;
                else parent[pa] = pb;
            }
        }

        return ans;
    }
};


// 0,0
// 2,2
// 3,3
// 2,4
// 4,2

