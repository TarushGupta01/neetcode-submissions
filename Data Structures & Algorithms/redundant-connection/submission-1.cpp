class Solution {
public:
    int findParent(const vector<int> &parent, int i)
    {
        if (parent[i] == i) return i;
        return findParent(parent, parent[i]);
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = 0;
        for (const auto &i:edges)
        {
            n = max(max(i[0], i[1]), n);
        }

        vector<int> res(2);
        vector<int> parent(n+1);
        for(int i=0;i<n+1;i++) parent[i] = i;
        vector<int> rank(n+1, 0);
        for(const auto &i:edges)
        {
            int pa = findParent(parent, i[0]);
            int pb = findParent(parent, i[1]);
            if (pa == pb)
            {
                res = i;
            }
            else {
                if (rank[pa] >= rank[pb]) parent[pb] = pa;
                else parent[pa] = pb;
            }
        }

        return res;
    }
};